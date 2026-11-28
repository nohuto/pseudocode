/*
 * XREFs of ?GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8BAE
 * Callers:
 *     ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20 (-StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z @ 0x69AE181C (-FireSQMTopViewChanged@@YGXABUTOPVIEWKEY@@0PAUIUnknown@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z @ 0x69AE18C9 (-FireSQMTopViewSettingsSaved@@YGXPAUITopViewDescription@@PAUIUnknown@@ABUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetItemFromObject@12 @ 0x69947320 (_SHGetItemFromObject@12.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z @ 0x69CB8DD6 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YGIPAUIShellItem@@@Z.c)
 */

unsigned int __thiscall SQM::GetSQMIDForFolderTypeContainer(IUnknown *ecx0)
{
  unsigned int SQMIDForFolderTypeContainerFromItem; // edi
  SQM *v3; // [esp+0h] [ebp-10h]
  struct IShellItem *v4; // [esp+4h] [ebp-Ch]
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  SQMIDForFolderTypeContainerFromItem = 3;
  if ( IUnknown_QueryService(ecx0, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( SHGetItemFromObject((IUnknown *)ppvOut, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      SQMIDForFolderTypeContainerFromItem = SQM::_GetSQMIDForFolderTypeContainerFromItem(v3, v4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return SQMIDForFolderTypeContainerFromItem;
}
