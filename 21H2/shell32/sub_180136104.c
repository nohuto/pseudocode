/*
 * XREFs of sub_180136104 @ 0x180136104
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180136104(__int64 a1)
{
  *(_QWORD *)a1 = &unk_18062C3D0;
  std::basic_ios<unsigned short>::basic_ios<unsigned short>(a1 + 136);
  std::basic_ostream<unsigned short>::basic_ostream<unsigned short>(a1, a1 + 8, 0LL, 0LL);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &off_1805CE9C0;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 136;
  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(a1 + 8);
  *(_QWORD *)(a1 + 8) = &off_1805CE9C8;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 120) = 4;
  return a1;
}
