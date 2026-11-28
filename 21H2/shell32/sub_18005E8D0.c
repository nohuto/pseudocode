/*
 * XREFs of sub_18005E8D0 @ 0x18005E8D0
 * Callers:
 *     sub_18005E880 @ 0x18005E880 (sub_18005E880.c)
 * Callees:
 *     sub_18005356C @ 0x18005356C (sub_18005356C.c)
 *     sub_18005E94C @ 0x18005E94C (sub_18005E94C.c)
 *     sub_18005E9CC @ 0x18005E9CC (sub_18005E9CC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005E8D0(unsigned int a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rax
  void *v6; // rbx

  v4 = -2147024882;
  *a2 = 0LL;
  v5 = sub_180114470(96LL, &unk_180704D38);
  if ( v5 )
    v6 = (void *)sub_18005E9CC(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = sub_18005E94C(v6);
    if ( v4 < 0 )
      sub_18005356C((volatile signed __int32 *)v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
