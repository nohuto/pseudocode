/*
 * XREFs of sub_18024DB9C @ 0x18024DB9C
 * Callers:
 *     sub_18007F3F8 @ 0x18007F3F8 (sub_18007F3F8.c)
 *     sub_1800A3D68 @ 0x1800A3D68 (sub_1800A3D68.c)
 *     sub_18024CFEC @ 0x18024CFEC (sub_18024CFEC.c)
 *     sub_1802A896C @ 0x1802A896C (sub_1802A896C.c)
 *     sub_1804EA68C @ 0x1804EA68C (sub_1804EA68C.c)
 *     sub_1804EB948 @ 0x1804EB948 (sub_1804EB948.c)
 *     sub_1804EBC70 @ 0x1804EBC70 (sub_1804EBC70.c)
 *     sub_1805320E4 @ 0x1805320E4 (sub_1805320E4.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18024DB9C(HKEY a1, const WCHAR *a2, DWORD *a3)
{
  return RegQueryValueExW(a1, a2, 0LL, a3, 0LL, 0LL) == 0;
}
