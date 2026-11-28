/*
 * XREFs of ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AAEJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PAUISearchFolderItemFactory@@PAPAUIEnumIDList@@@Z @ 0x69AAA8EA
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69AA7E10 (-EnumObjects@CPCSettingsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69AA8C00 (-ParseDisplayName@CPCSettingsFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AA6A3B (--$As@UIObjectWithSite@@@-$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Details@WRL@Microsoft@@YGJPAPAVCPCSettingsEnum@@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Z @ 0x69AA7045 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AAW4SCOPE_ITEM_FLAGS@@AA_NAAW4Type@PCSetting@@@Details.c)
 *     ?RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z @ 0x69AA9138 (-RunQuery@CPCSettingsEnum@@QAEJPAUIItemCollectionFactory@@@Z.c)
 */

int __thiscall CPCSettingsFolder::_RunQueryAndGetEnumIDList(IUnknown **this, int a2, int a3, int a4, void *a5, int a6)
{
  void *v7; // edi
  int (__thiscall *v8)(_DWORD, void *, GUID *, void **); // esi
  int v9; // esi
  void *v10; // esi
  int (__thiscall *v11)(_DWORD, void *, _DWORD, int *, GUID *, struct IItemCollectionFactory **); // edi
  int v13; // [esp+10h] [ebp-24h]
  void *v14; // [esp+14h] [ebp-20h] BYREF
  struct IItemCollectionFactory *v15; // [esp+18h] [ebp-1Ch] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-18h] BYREF
  CPCSettingsEnum *v17[4]; // [esp+20h] [ebp-14h] BYREF
  int v18; // [esp+30h] [ebp-4h]

  v7 = a5;
  v14 = 0;
  v13 = a6;
  v18 = 0;
  v8 = *(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)a5 + 52);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
  v9 = v8(v8, v7, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
  if ( v9 >= 0 )
  {
    v15 = 0;
    LOBYTE(v18) = 1;
    v10 = v14;
    v11 = *(int (__thiscall **)(_DWORD, void *, _DWORD, int *, GUID *, struct IItemCollectionFactory **))(*(_DWORD *)v14 + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
    v9 = v11(v11, v10, 0, dword_6987FD1C, &_GUID_56028b02_396d_4bf4_ad8d_03494890aee0, &v15);
    if ( v9 >= 0 )
    {
      v17[0] = 0;
      LOBYTE(v18) = 2;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
             v17,
             &a2,
             (char *)&a3,
             &a4);
      if ( v9 >= 0 )
      {
        punk = 0;
        LOBYTE(v18) = 3;
        v9 = Microsoft::WRL::ComPtr<CPCSettingsEnum>::As<IObjectWithSite>((_DWORD ***)v17, (int *)&punk);
        if ( v9 >= 0 )
        {
          IUnknown_SetSite(punk, this[8]);
          v9 = CPCSettingsEnum::RunQuery(v17[0], v15);
          IUnknown_SetSite(punk, 0);
          if ( v9 >= 0 )
            v9 = (**(int (__thiscall ***)(_DWORD, CPCSettingsEnum *, GUID *, int))v17[0])(
                   **(_DWORD **)v17[0],
                   v17[0],
                   &_GUID_000214f2_0000_0000_c000_000000000046,
                   v13);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punk);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v17);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
  return v9;
}
