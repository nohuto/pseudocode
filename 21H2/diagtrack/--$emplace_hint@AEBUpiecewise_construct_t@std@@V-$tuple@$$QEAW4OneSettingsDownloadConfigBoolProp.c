/*
 * XREFs of ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigBoolProperty@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigBoolProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801D6CFC
 * Callers:
 *     ??A?$map@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@@std@@QEAAAEAV?$optional@_N@1@$$QEAW4OneSettingsDownloadConfigBoolProperty@@@Z @ 0x1801D71EC (--A-$map@W4OneSettingsDownloadConfigBoolProperty@@V-$optional@_N@std@@U-$less@W4OneSettingsDownl.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@1@@Z @ 0x1801D66B4 (--$_Insert_hint@AEAU-$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V-$optional@_N@std@@@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigBoolProperty &&>,std::tuple<>>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        _DWORD **a5)
{
  __int64 v8; // rdi
  _QWORD *v9; // rax

  v8 = *a1;
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *((_DWORD *)v9 + 7) = **a5;
  *((_WORD *)v9 + 16) = 0;
  *((_BYTE *)v9 + 33) = 0;
  *v9 = v8;
  v9[1] = v8;
  v9[2] = v8;
  *((_WORD *)v9 + 12) = 0;
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::_Insert_hint<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>,void *> *>(
    a1,
    a2,
    a3,
    (int *)v9 + 7,
    (__int64)v9);
  return a2;
}
