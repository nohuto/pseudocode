/*
 * XREFs of sub_18049E9A8 @ 0x18049E9A8
 * Callers:
 *     sub_18049F5F0 @ 0x18049F5F0 (sub_18049F5F0.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18049E888 @ 0x18049E888 (sub_18049E888.c)
 *     sub_18049EFC0 @ 0x18049EFC0 (sub_18049EFC0.c)
 *     sub_18049F060 @ 0x18049F060 (sub_18049F060.c)
 *     sub_18049FDD0 @ 0x18049FDD0 (sub_18049FDD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049E9A8(__int64 a1)
{
  LPVOID *v2; // rcx

  *(_QWORD *)a1 = off_1805EE608;
  *(_QWORD *)(a1 + 8) = off_1805EE578;
  --dword_1807026C0;
  LocalFree(*(HLOCAL *)(a1 + 80));
  sub_18049EFC0(a1);
  v2 = *(LPVOID **)(a1 + 200);
  if ( v2 )
  {
    sub_1800C5110(v2);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  sub_18049F060(a1 + 176);
  --dword_1807026C0;
  sub_18049FDD0(a1 + 88);
  sub_18049FDD0(a1 + 120);
  CoTaskMemFree(*(LPVOID *)(a1 + 152));
  sub_18049E888((_QWORD *)(a1 + 120));
  return sub_18049E888((_QWORD *)(a1 + 88));
}
