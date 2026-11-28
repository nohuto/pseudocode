/*
 * XREFs of sub_1800B3590 @ 0x1800B3590
 * Callers:
 *     sub_18000D8F4 @ 0x18000D8F4 (sub_18000D8F4.c)
 *     sub_180010EC0 @ 0x180010EC0 (sub_180010EC0.c)
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800B34B8 @ 0x1800B34B8 (sub_1800B34B8.c)
 *     sub_1800B3568 @ 0x1800B3568 (sub_1800B3568.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 */

__int64 __fastcall sub_1800B3590(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rsi
  __int64 v4; // rcx
  char *v5; // rax
  size_t v6; // rdi
  size_t v7; // rbp
  char *v8; // rax
  char *v9; // rbx
  void **v10; // rsi
  void *v11; // rbp
  DWORD LastError; // edi
  char v14; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  v3 = *(_BYTE **)(a2 + 16);
  if ( !v3 )
  {
    sub_1801DDB74(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v4 = 0x7FFFFFFFLL;
  v5 = *(char **)(a2 + 16);
  do
  {
    if ( !*(_WORD *)v5 )
      break;
    v5 += 2;
    --v4;
  }
  while ( v4 );
  v6 = 2 * ((v5 - v3) >> 1);
  v7 = v6 + 2;
  v8 = (char *)CoTaskMemAlloc(v6 + 2);
  v9 = v8;
  if ( v8 )
  {
    if ( v6 )
    {
      if ( v7 < v6 )
      {
        memset(v8, 0, v7);
        *(_DWORD *)o__errno() = 34;
        o__invalid_parameter_noinfo();
      }
      else
      {
        memcpy(v8, v3, v6);
      }
    }
    *(_WORD *)&v9[v6] = 0;
  }
  v10 = (void **)(a1 + 16);
  if ( (char *)(a1 + 16) != &v14 )
  {
    v11 = *v10;
    if ( *v10 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v11);
      SetLastError(LastError);
    }
    *v10 = v9;
    v9 = 0LL;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  if ( *v10 )
    return 0LL;
  sub_1800D1940(retaddr, 33LL, "shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h", 2147942414LL);
  return 2147942414LL;
}
