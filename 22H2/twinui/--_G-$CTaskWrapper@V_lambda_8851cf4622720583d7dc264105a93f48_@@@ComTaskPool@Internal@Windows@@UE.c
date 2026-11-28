/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_8851cf4622720583d7dc264105a93f48_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18009F5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_8851cf4622720583d7dc264105a93f48_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
