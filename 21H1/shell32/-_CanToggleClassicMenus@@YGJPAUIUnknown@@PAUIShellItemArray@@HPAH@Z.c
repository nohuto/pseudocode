/*
 * XREFs of ?_CanToggleClassicMenus@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9C470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetClassicMenusState@@YGJPAUIUnknown@@PAH@Z @ 0x69A9CD99 (-_GetClassicMenusState@@YGJPAUIUnknown@@PAH@Z.c)
 */

int __stdcall _CanToggleClassicMenus(struct IUnknown *punk, struct IShellItemArray *a2, int a3, int *a4)
{
  struct IUnknown *v5; // [esp+0h] [ebp-14h]
  int *v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-Ch]
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  if ( SHWindowsPolicy(POLID_AlwaysShowClassicMenu) )
  {
    *a4 = 2;
  }
  else
  {
    ppvOut = 0;
    *a4 = 5;
    if ( IUnknown_QueryService(punk, &IID_IExplorerToolbar, &_GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
    {
      *a4 = 4;
      if ( _GetClassicMenusState(v5, v6) >= 0 )
      {
        if ( v7 )
          *a4 |= 8u;
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
  return 0;
}
