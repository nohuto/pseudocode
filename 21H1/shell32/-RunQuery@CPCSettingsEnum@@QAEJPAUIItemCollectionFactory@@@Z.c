/*
 * XREFs of ?RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z @ 0x69AA9138
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISearchFolderItemFactory@@PAPAUIEnumIDList@@@Z @ 0x69AAA8EA (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISe.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AAEJXZ @ 0x69AA954F (-_EnsureCollection@CPCSettingsEnum@@AAEJXZ.c)
 *     ?GetPCSettingsResultsShape@@YGJPAPAUIResultShape@@@Z @ 0x69D01C4C (-GetPCSettingsResultsShape@@YGJPAPAUIResultShape@@@Z.c)
 */

int __thiscall CPCSettingsEnum::RunQuery(CPCSettingsEnum *this, struct IItemCollectionFactory *a2)
{
  int PCSettingsResultsShape; // edi
  int (__thiscall *v4)(_DWORD, struct IItemCollectionFactory *, _DWORD, _DWORD, _DWORD, _DWORD, const PROPERTYKEY *, GUID *, char *); // ebx
  struct IResultShape **v6; // [esp+0h] [ebp-2Ch]

  PCSettingsResultsShape = GetPCSettingsResultsShape(v6);
  if ( PCSettingsResultsShape >= 0 )
  {
    IUnknown_SetSite((IUnknown *)a2, *((IUnknown **)this + 5));
    v4 = *(int (__thiscall **)(_DWORD, struct IItemCollectionFactory *, _DWORD, _DWORD, _DWORD, _DWORD, const PROPERTYKEY *, GUID *, char *))(*(_DWORD *)a2 + 12);
    Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)this + 13);
    PCSettingsResultsShape = v4(
                               v4,
                               a2,
                               0,
                               0,
                               0,
                               0,
                               &PKEY_Null,
                               &_GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                               (char *)this + 52);
    IUnknown_SetSite((IUnknown *)a2, 0);
    if ( PCSettingsResultsShape >= 0 )
    {
      *((_DWORD *)this + 8) = GetTickCount();
      return CPCSettingsEnum::_EnsureCollection(this);
    }
  }
  return PCSettingsResultsShape;
}
