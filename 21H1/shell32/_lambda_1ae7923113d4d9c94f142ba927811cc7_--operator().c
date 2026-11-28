/*
 * XREFs of _lambda_1ae7923113d4d9c94f142ba927811cc7_::operator() @ 0x69998F2F
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _SHBindToFolderIDListParent@20 @ 0x69968980 (_SHBindToFolderIDListParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AAY0BAE@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4CPLINKTYPE@@AAY0BAE@GAA_N@Z @ 0x69998D57 (--$CategoryPageNavigation@W4CPLINKTYPE@@AAY0BAE@GAA_N@ControlPanelNavigationTelemetry@@SGX$$QAW4.c)
 */

void *__thiscall lambda_1ae7923113d4d9c94f142ba927811cc7_::operator()(_DWORD *this)
{
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-228h]
  const char *v5; // [esp+4h] [ebp-224h]
  int v6; // [esp+8h] [ebp-220h]
  int v7; // [esp+Ch] [ebp-21Ch] BYREF
  LPCITEMIDLIST ppidlLast; // [esp+10h] [ebp-218h] BYREF
  void *ppv; // [esp+14h] [ebp-214h] BYREF
  WCHAR pszBuf[262]; // [esp+18h] [ebp-210h] BYREF

  ppv = 0;
  v2 = (void *)SHBindToFolderIDListParent(
                 0,
                 *(LPCITEMIDLIST *)(*(_DWORD *)*this + 144),
                 &_GUID_000214e6_0000_0000_c000_000000000046,
                 &ppv,
                 &ppidlLast);
  if ( (int)v2 >= 0
    && (v2 = (void *)DisplayNameOfW(
                       (CControlPanelCategoryFolder *)ppv,
                       (const struct _ITEMID_CHILD *)ppidlLast,
                       (enum CPVIEW)32769,
                       pszBuf,
                       0x104u),
        (int)v2 >= 0) )
  {
    v7 = *(_DWORD *)(*(_DWORD *)*this + 140);
    ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
      (char *)&v7,
      (int)pszBuf,
      (char *)(this[1] + 185));
    v2 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\cpcategorymodule.cpp", v2, v4, v5, v6);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v2;
}
