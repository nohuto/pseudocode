/*
 * XREFs of sub_1800AC9DC @ 0x1800AC9DC
 * Callers:
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 * Callees:
 *     sub_180056A58 @ 0x180056A58 (sub_180056A58.c)
 *     sub_18005E704 @ 0x18005E704 (sub_18005E704.c)
 *     sub_1800AB0F4 @ 0x1800AB0F4 (sub_1800AB0F4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801FED98 @ 0x1801FED98 (sub_1801FED98.c)
 */

__int64 __fastcall sub_1800AC9DC(__int64 a1, _WORD *a2, int a3)
{
  PCWSTR *v6; // rsi
  int v7; // ebp
  PCWSTR v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rdi
  const WCHAR *v11; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // edi
  __int64 v16; // rdx
  int v17; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v19; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 && *a2 )
  {
    v6 = (PCWSTR *)(a1 + 248);
    if ( (*(_DWORD *)(a1 + 184) & 0x200) != 0 )
    {
      v7 = sub_1801FED98(a2, a1 + 248);
      if ( v7 >= 0 )
        goto LABEL_5;
      v13 = 821LL;
    }
    else
    {
      v7 = sub_180056A58((void **)(a1 + 248), (__int64)a2);
      if ( v7 >= 0 )
      {
LABEL_5:
        if ( !*(_DWORD *)(a1 + 188) )
        {
          if ( UrlIsW(*v6, URLIS_URL) || (v8 = *v6, **v6 == 58) && v8[1] == 58 && v8[2] == 123 )
          {
            *(_DWORD *)(a1 + 196) = 1;
            *(_DWORD *)(a1 + 192) = 1;
          }
        }
        if ( a3 )
        {
          v14 = -1LL;
          do
            ++v14;
          while ( a2[v14] );
          v15 = sub_180056A58((void **)(a1 + 256), (__int64)&a2[v14 + 1]);
          if ( v15 < 0 )
          {
            v16 = 842LL;
LABEL_26:
            sub_1800D1940(
              retaddr,
              v16,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
              (unsigned int)v15);
            return (unsigned int)v15;
          }
        }
        goto LABEL_9;
      }
      v13 = 825LL;
    }
    sub_1800D1940(
      retaddr,
      v13,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v17 = sub_180056A58((void **)(a1 + 248), *(_QWORD *)(a1 + 240));
    v15 = v17;
    if ( v17 < 0 )
    {
      v16 = 848LL;
      goto LABEL_26;
    }
  }
LABEL_9:
  if ( *(_QWORD *)(a1 + 248) )
  {
    v9 = (WCHAR *)sub_1800AB0F4((const WCHAR **)(a1 + 248), &v19);
    v10 = v19;
    v11 = v9;
    if ( v19 )
    {
      PathUnquoteSpacesW(v9);
      sub_18005E704(v11, v10);
    }
  }
  return 0LL;
}
