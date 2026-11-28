/*
 * XREFs of sub_180142FD8 @ 0x180142FD8
 * Callers:
 *     sub_180143888 @ 0x180143888 (sub_180143888.c)
 *     sub_1801440E0 @ 0x1801440E0 (sub_1801440E0.c)
 *     sub_18014E300 @ 0x18014E300 (sub_18014E300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180142FD8(volatile signed __int32 *a1, signed __int32 *a2, signed __int32 a3, int a4, int a5)
{
  int v6; // eax
  unsigned int v7; // ecx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  signed __int32 v11; // ett

  v6 = dword_1806368E0[6 * a4 + a5];
  if ( !v6 )
    goto LABEL_9;
  if ( v6 <= 0 )
    return 0LL;
  if ( v6 < 4 )
  {
LABEL_9:
    v11 = *a2;
    v8 = _InterlockedCompareExchange(a1, a3, *a2);
    if ( v11 == v8 )
      return 1;
    goto LABEL_6;
  }
  v7 = 1;
  if ( (unsigned int)(v6 - 4) <= 1 )
  {
    v9 = *a2;
    v8 = _InterlockedCompareExchange(a1, a3, *a2);
    if ( v9 == v8 )
      return v7;
LABEL_6:
    *a2 = v8;
    return 0;
  }
  return 0LL;
}
