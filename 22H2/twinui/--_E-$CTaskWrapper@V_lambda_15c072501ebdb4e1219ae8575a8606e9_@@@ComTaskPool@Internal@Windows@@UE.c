/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_15c072501ebdb4e1219ae8575a8606e9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A8410
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@XZ @ 0x1803A8218 (--1_lambda_15c072501ebdb4e1219ae8575a8606e9_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_15c072501ebdb4e1219ae8575a8606e9_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  _lambda_15c072501ebdb4e1219ae8575a8606e9_::~_lambda_15c072501ebdb4e1219ae8575a8606e9_((_lambda_15c072501ebdb4e1219ae8575a8606e9_ *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
