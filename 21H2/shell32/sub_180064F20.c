/*
 * XREFs of sub_180064F20 @ 0x180064F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180064F20(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v4 = 0;
  if ( *(_DWORD *)(a1 + 16) )
    *a2 = *(_DWORD *)(a1 + 12);
  else
    v4 = -2147467259;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v4;
}
