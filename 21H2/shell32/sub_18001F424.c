/*
 * XREFs of sub_18001F424 @ 0x18001F424
 * Callers:
 *     sub_180066CC0 @ 0x180066CC0 (sub_180066CC0.c)
 *     sub_1800ADD74 @ 0x1800ADD74 (sub_1800ADD74.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1805A6BC8 @ 0x1805A6BC8 (sub_1805A6BC8.c)
 * Callees:
 *     sub_180050A3C @ 0x180050A3C (sub_180050A3C.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18001F424(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h]

  *(_QWORD *)(a1 + 96) = 0LL;
  sub_1800AF488(a1 + 24, 0LL);
  v2 = *(void **)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( v2 )
    sub_180069DF0(v2);
  v3 = 0LL;
  *(_BYTE *)(a1 + 92) = 0;
  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  while ( 1 )
  {
    v4 = sub_180050A3C(a1 + 40);
    v5 = v4;
    if ( v4 < 0 )
      break;
    ++v3;
    *(_DWORD *)(v8 + 72) = 0;
    *(_DWORD *)(v8 + 76) = 0;
    if ( v3 >= *(_QWORD *)(a1 + 48) )
      return 0LL;
  }
  sub_1800D1940(retaddr, 1211LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v4);
  return v5;
}
