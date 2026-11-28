/*
 * XREFs of sub_18038A350 @ 0x18038A350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038A350(__int64 a1, char *a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  *(_QWORD *)(a1 + 44) = *a5;
  return sub_180093F10(a2, a3, (const char *)L"shell32.dll");
}
