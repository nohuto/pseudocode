/*
 * XREFs of ?_CanCloseWindow@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BD50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _CanCloseWindow(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int v5; // [esp+4h] [ebp-8h] BYREF

  v5 = 0;
  *a4 = 1;
  if ( (int)IUnknown_QueryServiceForWebBrowserApp(a1, &_GUID_0002df05_0000_0000_c000_000000000046, &v5) >= 0 )
    *a4 = 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v5);
  return 0;
}
