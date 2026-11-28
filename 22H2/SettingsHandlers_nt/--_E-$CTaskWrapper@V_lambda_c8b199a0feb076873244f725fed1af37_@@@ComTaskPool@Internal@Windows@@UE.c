/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_c8b199a0feb076873244f725fed1af37_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180210520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c8b199a0feb076873244f725fed1af37_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
