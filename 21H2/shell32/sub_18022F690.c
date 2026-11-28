/*
 * XREFs of sub_18022F690 @ 0x18022F690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022F690(__int64 a1, __int64 *a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax

  v2 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 1252);
  v5 = *(_DWORD *)(a1 + 1268);
  v6 = 0;
  *((_DWORD *)a2 + 4) = v5;
  if ( !v5 )
  {
    v7 = *a2;
    if ( !*a2 )
      v7 = a2[1];
    if ( !v7 )
      v6 = -2147467259;
  }
  ReleaseSRWLockShared(v2);
  return v6;
}
