/*
 * XREFs of sub_18044C290 @ 0x18044C290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_18044C290(__int64 a1, void **a2, _DWORD *a3)
{
  unsigned __int64 v6; // rcx
  int v7; // ebx

  *a3 = 0;
  *a2 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  if ( *(_QWORD *)(a1 + 64) && *(_DWORD *)(a1 + 72) )
  {
    v6 = *(unsigned int *)(a1 + 72);
    *a2 = 0LL;
    if ( is_mul_ok(v6, 0x14uLL) )
    {
      v7 = sub_18004867C(v6, 1, 20 * v6, a2);
      if ( v7 >= 0 )
      {
        memcpy(*a2, *(const void **)(a1 + 64), 20LL * *(unsigned int *)(a1 + 72));
        *a3 = *(_DWORD *)(a1 + 72);
      }
    }
    else
    {
      v7 = -2147024362;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 32));
  return (unsigned int)v7;
}
