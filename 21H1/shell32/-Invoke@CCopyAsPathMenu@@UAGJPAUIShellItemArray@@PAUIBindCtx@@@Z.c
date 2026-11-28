/*
 * XREFs of ?Invoke@CCopyAsPathMenu@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z @ 0x69C749CD (-_Invoke@CCopyAsPathMenu@@AAEJPAUIDataObject@@@Z.c)
 */

int __stdcall CCopyAsPathMenu::Invoke(CCopyAsPathMenu *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v3; // esi
  struct IDataObject *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  v5[4] = 0;
  v3 = -2147024809;
  if ( a2 )
  {
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IDataObject **))a2->lpVtbl->BindToHandler)(
           a2->lpVtbl->BindToHandler,
           a2,
           a3,
           &BHID_DataObject,
           &_GUID_0000010e_0000_0000_c000_000000000046,
           v5);
    if ( v3 >= 0 )
      v3 = CCopyAsPathMenu::_Invoke((CCopyAsPathMenu *)((char *)this - 16), v5[0]);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  return v3;
}
