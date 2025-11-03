#ifndef GRADEACTIVITY_H
#define GRADEACTIVITY_H
class GradedActivity{
    double scores;
    public: 
    GradedActivity(){
        scores=0.0;
    }
    GradedActivity(double s){
        scores=s;
    }
    void setScores(double s){
        scores=s;
    }
    double getScores(){
        return scores;
    }
    char getLetter() const;
};
#endif