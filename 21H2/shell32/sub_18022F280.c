/*
 * XREFs of sub_18022F280 @ 0x18022F280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022F280(__int64 a1, _DWORD *a2)
{
  RTL_SRWLOCK *v2; // rsi
  int v5; // r8d
  unsigned int v6; // ebx

  v2 = (RTL_SRWLOCK *)(a1 + 32);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 32));
  v5 = *(_DWORD *)(a1 + 1160);
  v6 = 0;
  *a2 = v5;
  if ( v5 == -1 )
    v6 = -2147467259;
  ReleaseSRWLockShared(v2);
  return v6;
}
