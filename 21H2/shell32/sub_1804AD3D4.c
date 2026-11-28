/*
 * XREFs of sub_1804AD3D4 @ 0x1804AD3D4
 * Callers:
 *     sub_1804AE7C4 @ 0x1804AE7C4 (sub_1804AE7C4.c)
 *     sub_1805612C4 @ 0x1805612C4 (sub_1805612C4.c)
 *     sub_180562620 @ 0x180562620 (sub_180562620.c)
 *     sub_180562A40 @ 0x180562A40 (sub_180562A40.c)
 *     sub_180570320 @ 0x180570320 (sub_180570320.c)
 *     sub_180571590 @ 0x180571590 (sub_180571590.c)
 *     sub_180576B80 @ 0x180576B80 (sub_180576B80.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_1804AD228 @ 0x1804AD228 (sub_1804AD228.c)
 *     sub_1804AD2A8 @ 0x1804AD2A8 (sub_1804AD2A8.c)
 */

__int64 __fastcall sub_1804AD3D4(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v4; // rax
  void *v5; // rbx

  v4 = sub_1804AD228(a2, a3);
  v5 = v4;
  if ( v4 )
  {
    if ( (unsigned int)sub_18003EE20(a1, 0x7FFFFFFF, (__int64)v4) != -1 )
      return 1LL;
    sub_1804AD2A8((__int64)v5);
    LocalFree(v5);
  }
  return 0LL;
}
