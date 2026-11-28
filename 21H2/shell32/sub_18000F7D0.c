/*
 * XREFs of sub_18000F7D0 @ 0x18000F7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000F860 @ 0x18000F860 (sub_18000F860.c)
 *     sub_18000F9E0 @ 0x18000F9E0 (sub_18000F9E0.c)
 *     sub_18000FA8C @ 0x18000FA8C (sub_18000FA8C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_18000F7D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(488LL, &unk_180704D38);
  if ( v6 )
    v7 = sub_18000FA8C(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18000F9E0(v7, a2, a3);
    sub_18000F860(v7);
  }
  return v5;
}
