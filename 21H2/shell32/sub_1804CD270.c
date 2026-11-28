/*
 * XREFs of sub_1804CD270 @ 0x1804CD270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CD270(__int64 a1, char *a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  *(_QWORD *)(a1 + 28) = *a5;
  return sub_180093F10(a2, a3, (const char *)L"shell32.dll");
}
