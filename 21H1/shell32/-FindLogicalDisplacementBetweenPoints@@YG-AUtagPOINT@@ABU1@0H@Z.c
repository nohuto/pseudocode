/*
 * XREFs of ?FindLogicalDisplacementBetweenPoints@@YG?AUtagPOINT@@ABU1@0H@Z @ 0x69C019FB
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 * Callees:
 *     <none>
 */

int __userpurge FindLogicalDisplacementBetweenPoints@<eax>(
        _DWORD *a1@<edx>,
        _DWORD *a2@<ecx>,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        int a5)
{
  return 96 * (*a1 - *a2) / (int)a3;
}
