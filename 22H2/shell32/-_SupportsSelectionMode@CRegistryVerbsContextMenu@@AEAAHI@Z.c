/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18008CA04
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18008B9BC (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 * Callees:
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18008B58C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012AF6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialIExplorerCommand@@@details@wil@.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x18031CF70 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(CRegistryVerbsContextMenu *this, unsigned int a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  char *v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned int HandlerActivationModel; // r15d
  __int64 v10; // rdx
  unsigned int HandlerMultiSelectModel; // r14d
  _QWORD *ItemPtr; // rax
  unsigned int v14; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h]

  v4 = 1;
  v5 = 0;
  v14 = 0;
  v15 = 0LL;
  v6 = (char *)this + 96;
  v7 = *((_QWORD *)this + 12);
  if ( v7 )
    goto LABEL_2;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
              *((_QWORD *)this + 11),
              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
              v6) >= 0 )
  {
    v7 = *((_QWORD *)this + 12);
LABEL_2:
    v15 = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v14);
  }
  v8 = v14;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  HandlerActivationModel = CRegistryVerbsContextMenu::_GetHandlerActivationModel((__int64)this, a2);
  LOBYTE(v10) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialIExplorerCommand>::GetImpl'::`2'::impl,
    v10);
  HandlerMultiSelectModel = 2;
  if ( *((_QWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2) + 1) )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 16), a2);
    HandlerMultiSelectModel = RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], HandlerActivationModel);
    if ( !HandlerMultiSelectModel )
    {
      LOBYTE(v5) = v8 == 1;
      return v5;
    }
  }
  if ( !(unsigned int)_PredictReasonableImpact(v8, HandlerMultiSelectModel, HandlerActivationModel) )
    return v5;
  if ( v8 > 1 && !HandlerActivationModel && HandlerMultiSelectModel != 2 )
    return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(this, a2, v8) != 0;
  return v4;
}
