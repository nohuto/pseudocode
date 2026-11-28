/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180116B58
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180023F7C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180095014 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800DD280 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(
        char *a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 result; // rax
  char *v5; // rdx
  char *v6; // rcx
  char *v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  __int128 v10; // [rsp+30h] [rbp-18h]

  result = *((_QWORD *)a1 + 2);
  v5 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v5 = *(char **)a1;
  if ( !result )
    goto LABEL_13;
  v6 = v5;
  v7 = 0LL;
  while ( *(_WORD *)v6 != 33 )
  {
    if ( result == 1 )
      goto LABEL_9;
    --result;
    v6 += 2;
  }
  v7 = v6;
LABEL_9:
  if ( v7 )
    v8 = (v7 - v5) >> 1;
  else
LABEL_13:
    v8 = -1LL;
  if ( v8 != -1LL )
  {
    v9 = *((_QWORD *)a3 + 1);
    v10 = *a3;
    do
    {
      std::wstring::replace(a1, v8, 1uLL, (char *)v10, v9);
      result = std::wstring::find(a1, 33, v9 + v8);
      v8 = result;
    }
    while ( result != -1 );
  }
  return result;
}
