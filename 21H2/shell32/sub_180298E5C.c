/*
 * XREFs of sub_180298E5C @ 0x180298E5C
 * Callers:
 *     sub_1803DB3AC @ 0x1803DB3AC (sub_1803DB3AC.c)
 *     sub_18045F73C @ 0x18045F73C (sub_18045F73C.c)
 *     sub_1804830E8 @ 0x1804830E8 (sub_1804830E8.c)
 *     sub_180483460 @ 0x180483460 (sub_180483460.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180298E5C(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
