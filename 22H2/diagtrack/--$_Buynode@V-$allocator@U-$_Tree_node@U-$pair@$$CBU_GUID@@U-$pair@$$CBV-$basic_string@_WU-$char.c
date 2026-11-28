/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@@std@@AEBU_GUID@@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@@1@PEAU01@AEBU_GUID@@$$QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@@Z @ 0x180061DD8
 * Callers:
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180061C30 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_node<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>,void *>>,_GUID const &,std::pair<std::wstring,std::wstring>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits,0>(112LL);
  *(_OWORD *)(result + 32) = *a3;
  *(_QWORD *)(result + 64) = 0LL;
  *(_QWORD *)(result + 72) = 0LL;
  *(_OWORD *)(result + 48) = *(_OWORD *)a4;
  *(_OWORD *)(result + 64) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_WORD *)a4 = 0;
  *(_QWORD *)(result + 96) = 0LL;
  *(_QWORD *)(result + 104) = 0LL;
  *(_OWORD *)(result + 80) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(result + 96) = *(_OWORD *)(a4 + 48);
  *(_QWORD *)(a4 + 48) = 0LL;
  *(_QWORD *)(a4 + 56) = 7LL;
  *(_WORD *)(a4 + 32) = 0;
  *(_QWORD *)result = a2;
  *(_QWORD *)(result + 8) = a2;
  *(_QWORD *)(result + 16) = a2;
  *(_WORD *)(result + 24) = 0;
  return result;
}
