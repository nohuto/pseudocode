/*
 * XREFs of sub_18000B670 @ 0x18000B670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000B75C @ 0x18000B75C (sub_18000B75C.c)
 *     sub_18000B794 @ 0x18000B794 (sub_18000B794.c)
 *     sub_18000B8BC @ 0x18000B8BC (sub_18000B8BC.c)
 *     sub_18002BFA0 @ 0x18002BFA0 (sub_18002BFA0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18000B670(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064B4E0);
  v5 = 0LL;
  v2 = sub_18000B8BC(a1, &v5);
  if ( v2 < 0 )
    goto LABEL_14;
  if ( (unsigned int)sub_18000B75C(a1) )
  {
    v6[0] = 0LL;
    v2 = sub_18000B794(a1, v5, v6);
    if ( v2 >= 0 && (unsigned int)sub_18000B75C(a1) )
      sub_18002BFA0(a1, v5, v6[0]);
    sub_1800056F0(v6);
  }
  if ( v2 < 0 || !(unsigned int)sub_18000B75C(a1) )
LABEL_14:
    sub_1800593E8(a1 + 136, 0LL);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v3, &unk_18064A8E0);
  sub_1800056F0(&v5);
  return (unsigned int)v2;
}
