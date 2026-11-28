/*
 * XREFs of ?_OnOpenWith@@YGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A3E53E (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9B367 (-SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLU.c)
 */

int __stdcall _OnOpenWith(struct IUnknown *a1, IUnknown *punkSite, struct IShellItemArray *a3, struct IBindCtx *a4)
{
  int v4; // esi
  int v5; // ecx
  int v6; // ecx
  unsigned int v8; // [esp+14h] [ebp-1Ch] BYREF
  void *v9; // [esp+18h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v4 = -2147467259;
  if ( a3 )
  {
    punk[0] = 0;
    v11 = 0;
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, IUnknown **))a1->QueryInterface)(
           a1->QueryInterface,
           a1,
           &_GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
           punk);
    if ( v4 >= 0 )
    {
      v9 = 0;
      LOBYTE(v11) = 1;
      v4 = SHCopyItemArrayConvertLinksToTargets(a3, v5, 1, &v9);
      Fire_ExplorerTelemetryFromSiteWithShellItemArray(punkSite, 16480, v6, v9);
      if ( v4 >= 0 )
      {
        v8 = 0;
        LOBYTE(v11) = 2;
        v4 = (*(int (__thiscall **)(_DWORD, void *, struct IBindCtx *, const GUID *, GUID *, unsigned int *))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               a4,
               &BHID_DataObject,
               &_GUID_0000010e_0000_0000_c000_000000000046,
               &v8);
        if ( v4 >= 0 )
        {
          IUnknown_SetSite(punk[0], punkSite);
          v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int))punk[0]->__vftable[2].Release)(
                 punk[0]->__vftable[2].Release,
                 punk[0],
                 v8);
          IUnknown_SetSite(punk[0], 0);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v9);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
  }
  return v4;
}
