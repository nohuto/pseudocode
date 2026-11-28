/*
 * XREFs of sub_18002653C @ 0x18002653C
 * Callers:
 *     sub_180020060 @ 0x180020060 (sub_180020060.c)
 * Callees:
 *     sub_180022870 @ 0x180022870 (sub_180022870.c)
 *     sub_180023D04 @ 0x180023D04 (sub_180023D04.c)
 *     sub_180024FA0 @ 0x180024FA0 (sub_180024FA0.c)
 *     sub_1800265E0 @ 0x1800265E0 (sub_1800265E0.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18002653C(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  int v7; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+24h] [rbp-3Ch]
  _DWORD v9[5]; // [rsp+34h] [rbp-2Ch]
  DirectUI::Element *v10; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-10h] BYREF

  sub_180022870((__int64)a1);
  v10 = a1;
  v11 = 0;
  DirectUI::Element::StartDefer(a1, &v11);
  sub_180023D04(a1);
  sub_180024FA0(a1, a2, a3);
  sub_1800D30DC(&v10);
  if ( (unsigned __int8)sub_1800265E0(a3) )
  {
    v7 = 40;
    v8 = 0LL;
    LODWORD(v8) = 1092616192;
    v9[0] = -1;
    *(_QWORD *)&v9[1] = sub_180440D90;
    *(_QWORD *)&v9[3] = a1;
    *((_QWORD *)a1 + 42) = CreateAction(&v7);
  }
  return sub_1800D30DC(&v10);
}
