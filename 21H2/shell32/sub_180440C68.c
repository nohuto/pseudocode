/*
 * XREFs of sub_180440C68 @ 0x180440C68
 * Callers:
 *     sub_18043FE50 @ 0x18043FE50 (sub_18043FE50.c)
 * Callees:
 *     sub_180025A7C @ 0x180025A7C (sub_180025A7C.c)
 */

__int64 __fastcall sub_180440C68(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)(a1 + 208);
  CoTaskMemFree(*(LPVOID *)(a1 + 208));
  return sub_180025A7C(a2, a3, (__int64)L"System.RelatedProperty.Verb", v3, 0LL);
}
