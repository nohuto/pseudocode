/*
 * XREFs of ?Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHOwnerWindowFromSite@@YGPAUHWND__@@PAUIUnknown@@@Z @ 0x69A2B200 (-SHOwnerWindowFromSite@@YGPAUHWND__@@PAUIUnknown@@@Z.c)
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QAEXPBUATTRIBUTESTATE@@PAUHWND__@@@Z @ 0x69B6B05D (-ApplyFileAttributesAsync@CFilePropSheetPage@@QAEXPBUATTRIBUTESTATE@@PAUHWND__@@@Z.c)
 *     ?InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B74B13 (-InitWithItems@CFilePropSheetPage@@QAEJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 *     _CFilePropSheetPage_Create@4 @ 0x69B81B2F (_CFilePropSheetPage_Create@4.c)
 */

int __stdcall CHideSelectedCommand::Invoke(CHideSelectedCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // ebx
  CFilePropSheetPage *v4; // esi
  IUnknown **v5; // esi
  IUnknown *v6; // ecx
  HWND v7; // eax
  _DWORD v9[7]; // [esp+10h] [ebp-34h] BYREF
  CFilePropSheetPage *v10; // [esp+2Ch] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+30h] [ebp-14h] BYREF
  int v12; // [esp+40h] [ebp-4h]

  v10 = 0;
  ppvOut[0] = this;
  v12 = 0;
  v3 = CFilePropSheetPage_Create(&v10);
  if ( v3 >= 0 )
  {
    v4 = v10;
    v3 = CFilePropSheetPage::InitWithItems(v10, a2, a3);
    if ( v3 >= 0 )
    {
      qmemcpy(v9, (char *)v4 + 1280, sizeof(v9));
      v5 = (IUnknown **)ppvOut[0];
      v6 = (IUnknown *)*((_DWORD *)ppvOut[0] - 1);
      v9[1] = v9[1] != 1;
      v7 = SHOwnerWindowFromSite(v6);
      CFilePropSheetPage::ApplyFileAttributesAsync(v10, (const struct ATTRIBUTESTATE *)v9, v7);
      ppvOut[0] = 0;
      LOBYTE(v12) = 1;
      if ( IUnknown_QueryService(
             *(v5 - 1),
             &_GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
             &_GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
             ppvOut) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut[0] + 12))(
          *(_DWORD *)(*(_DWORD *)ppvOut[0] + 12),
          ppvOut[0],
          3);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
    }
  }
  if ( v10 )
    CFilePropSheetPage::Release(v10);
  return v3;
}
