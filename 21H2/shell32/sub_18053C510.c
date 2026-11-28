/*
 * XREFs of sub_18053C510 @ 0x18053C510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053C510(__int64 a1)
{
  _DWORD *v2; // rax
  unsigned int v3; // edi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v2 = *(_DWORD **)(a1 + 8);
  v3 = -2147467259;
  if ( v2 )
    LODWORD(v2) = *v2;
  if ( !(_DWORD)v2 || (unsigned int)(*(_DWORD *)(a1 + 72) - 1) <= 1 )
  {
    *(_DWORD *)(a1 + 72) = 1;
    v3 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  return v3;
}
