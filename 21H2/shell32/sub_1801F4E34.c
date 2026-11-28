/*
 * XREFs of sub_1801F4E34 @ 0x1801F4E34
 * Callers:
 *     sub_1801F6984 @ 0x1801F6984 (sub_1801F6984.c)
 *     sub_1801F6B18 @ 0x1801F6B18 (sub_1801F6B18.c)
 *     sub_1801F9184 @ 0x1801F9184 (sub_1801F9184.c)
 *     sub_1801F9C4C @ 0x1801F9C4C (sub_1801F9C4C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4ECC @ 0x1801F4ECC (sub_1801F4ECC.c)
 */

__int64 __fastcall sub_1801F4E34(_WORD *a1, __int64 a2)
{
  unsigned int v2; // esi
  int v4; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v2 = a2;
  *a1 = 0;
  v4 = sub_1801F4ECC(pszPath, a2, 1LL);
  if ( v4 >= 0 && PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    return (unsigned int)sub_180092E30(a1, v2, (__int64)pszPath);
  return (unsigned int)v4;
}
