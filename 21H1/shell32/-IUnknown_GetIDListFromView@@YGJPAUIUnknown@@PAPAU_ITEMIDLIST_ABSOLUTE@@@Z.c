/*
 * XREFs of ?IUnknown_GetIDListFromView@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698AFB77
 * Callers:
 *     ?GetState@CNewItemCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698AF640 (-GetState@CNewItemCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?EnumSubCommands@CNewItemCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69C77010 (-EnumSubCommands@CNewItemCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall IUnknown_GetIDListFromView(int a1, LPITEMIDLIST *a2)
{
  HRESULT CurrentView; // esi
  LPITEMIDLIST v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-28h]
  void **v7; // [esp+4h] [ebp-24h]
  IUnknown *punk; // [esp+10h] [ebp-18h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  *a2 = 0;
  punk = 0;
  v10 = 0;
  CurrentView = IUnknown_QueryCurrentView((struct IUnknown *)&punk, v6, v7);
  if ( CurrentView >= 0 )
  {
    ppidl = 0;
    CurrentView = SHGetIDListFromObject(punk, &ppidl);
    if ( CurrentView < 0 )
    {
      v4 = ppidl;
    }
    else
    {
      v4 = 0;
      *a2 = ppidl;
    }
    LOBYTE(v10) = 1;
    ppidl = 0;
    CoTaskMemFree(v4);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
  return CurrentView;
}
