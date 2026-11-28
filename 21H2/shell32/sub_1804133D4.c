/*
 * XREFs of sub_1804133D4 @ 0x1804133D4
 * Callers:
 *     sub_180050D60 @ 0x180050D60 (sub_180050D60.c)
 *     sub_180413B30 @ 0x180413B30 (sub_180413B30.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1802A8EF0 @ 0x1802A8EF0 (sub_1802A8EF0.c)
 *     sub_1804132AC @ 0x1804132AC (sub_1804132AC.c)
 */

__int64 sub_1804133D4()
{
  int v0; // eax
  __int64 v1; // r8
  __int64 v2; // rbx
  unsigned int v3; // edi
  WCHAR **v5; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v0 = sub_1804132AC();
  v2 = 0LL;
  v3 = v0;
  if ( v0 >= 0 )
  {
    v5 = off_1805FB4F0;
    do
    {
      sub_1802A8EF0(*v5, 0LL, v1, ASSOC_FILTER_NONE);
      ++v2;
      ++v5;
    }
    while ( v2 != (&unk_1805FB7F8 >= (_UNKNOWN *)off_1805FB4F0 ? 0x61 : 0) );
    return 0LL;
  }
  else
  {
    sub_1800D1940(
      (int)retaddr,
      432,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v0);
    return v3;
  }
}
