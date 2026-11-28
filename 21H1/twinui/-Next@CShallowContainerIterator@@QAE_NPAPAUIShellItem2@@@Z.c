/*
 * XREFs of ?Next@CShallowContainerIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x102B9A8B
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z @ 0x102BB00E (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AAEJPAUIShellItem2@@@Z.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0C25 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ.c)
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z @ 0x102B8F71 (--$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z.c)
 *     ?NextItem@CContainerIterator@@SGJPAUIEnumShellItems@@PAPAUIShellItem2@@@Z @ 0x102B9B2E (-NextItem@CContainerIterator@@SGJPAUIEnumShellItems@@PAPAUIShellItem2@@@Z.c)
 */

char __thiscall CShallowContainerIterator::Next(CShallowContainerIterator *this, struct IShellItem2 **a2)
{
  struct IShellItem2 **v2; // esi
  char v3; // bl
  HRESULT PropertyBagBind; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, struct IShellItem2 *, const GUID *, GUID *, char *); // ecx
  int Item; // eax
  struct IEnumShellItems *v9; // [esp+0h] [ebp-10h]
  struct IShellItem2 **v10; // [esp+4h] [ebp-Ch]
  struct IShellItem2 *v11; // [esp+Ch] [ebp-4h] BYREF

  v2 = a2;
  v3 = 0;
  *a2 = 0;
  if ( !*(_DWORD *)this )
  {
    PropertyBagBind = 1;
    if ( *((_DWORD *)this + 2) )
      goto LABEL_9;
    if ( *((_DWORD *)this + 1) )
    {
      PropertyBagBind = _CreatePropertyBagBindCtx<unsigned long>(
                          (const struct _GUID *)a2,
                          *((_DWORD *)this + 3),
                          (LPBC *)&v11);
      *(_DWORD *)this = PropertyBagBind;
      if ( PropertyBagBind >= 0 )
      {
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem2 *, const GUID *, GUID *, char *))(**((_DWORD **)this + 1) + 12);
        *(_DWORD *)this = v6(
                            v6,
                            *((_DWORD *)this + 1),
                            v11,
                            &BHID_EnumItems,
                            &_GUID_70629033_e363_4a28_a567_0db78006e6d7,
                            (char *)this + 8);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem2 *), struct IShellItem2 *))v11->lpVtbl->Release)(
          v11->lpVtbl->Release,
          v11);
        PropertyBagBind = *(_DWORD *)this;
        v2 = a2;
      }
    }
    else
    {
      *(_DWORD *)this = 1;
    }
    if ( !PropertyBagBind )
    {
LABEL_9:
      Item = CContainerIterator::NextItem(v9, v10);
      *(_DWORD *)this = Item;
      if ( !Item )
      {
        v3 = 1;
        *v2 = v11;
      }
    }
  }
  return v3;
}
