/*
 * XREFs of ?_EnsureDestination@CCopyMoveToItem@@AAEJPAUHWND__@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C74692
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C73BD0 (-Invoke@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ValidateItem@@YGJW4DestListItemType@@PAUHWND__@@PAUIShellItem@@PAPAU3@@Z @ 0x69C74286 (-ValidateItem@@YGJW4DestListItemType@@PAUHWND__@@PAUIShellItem@@PAPAU3@@Z.c)
 */

int __thiscall CCopyMoveToItem::_EnsureDestination(void **this, HWND a2, LPITEMIDLIST *ppidl)
{
  IUnknown **v3; // edi
  int v4; // esi
  int v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  v6[4] = 0;
  v3 = (IUnknown **)(this + 4);
  v4 = (int)ValidateItem((int)this, (int)a2, this[4], v6);
  if ( v4 >= 0 )
  {
    ATL::AtlComPtrAssign(v3, v6[0]);
    v4 = SHGetIDListFromObject(*v3, ppidl);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v6);
  return v4;
}
