/*
 * XREFs of ??$?0V?$_String_view_iterator@U?$char_traits@D@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@D@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801B1634
 * Callers:
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801B4834 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801B4AB4 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 * Callees:
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180063C20 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180065328 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x1801A1D1C (--1-$_Tidy_deallocate_guard@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 std::wstring::wstring(__int64 a1, char *a2, unsigned __int64 a3, ...)
{
  char *v6; // rbp
  char *v7; // rsi
  char **v9; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, char **);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v6 = (char *)(a3 - (_QWORD)a2);
  std::wstring::reserve((char **)a1, a3 - (_QWORD)a2);
  v7 = a2;
  v9 = (char **)a1;
  if ( (unsigned __int64)a2 > a3 )
    v6 = 0LL;
  if ( v6 )
  {
    do
      std::wstring::push_back((_QWORD *)a1, *v7++);
    while ( (char *)(v7 - a2) != v6 );
  }
  v9 = 0LL;
  std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>((char ***)va);
  return a1;
}
