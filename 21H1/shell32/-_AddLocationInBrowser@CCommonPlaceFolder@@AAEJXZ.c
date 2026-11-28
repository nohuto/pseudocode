/*
 * XREFs of ?_AddLocationInBrowser@CCommonPlaceFolder@@AAEJXZ @ 0x69B1223F
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B10DA0 (-CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C (-IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddItem@CCommonPlaceFolder@@CGJPAUIShellItem@@@Z @ 0x69B12195 (-_AddItem@CCommonPlaceFolder@@CGJPAUIShellItem@@@Z.c)
 */

HRESULT __thiscall CCommonPlaceFolder::_AddLocationInBrowser(IUnknown **this)
{
  HRESULT v1; // esi
  const struct _GUID *v3; // [esp+0h] [ebp-24h]
  void **v4; // [esp+4h] [ebp-20h]
  struct IUnknown v5; // [esp+10h] [ebp-14h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  v5.__vftable = 0;
  v6 = 0;
  v1 = IUnknown_QueryCurrentItem(this[15], &v5, v3, v4);
  if ( v1 >= 0 )
    v1 = CCommonPlaceFolder::_AddItem((IUnknown *)v5.__vftable, v1);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  return v1;
}
