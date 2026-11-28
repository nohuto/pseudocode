/*
 * XREFs of _lambda_cc57e79b3542b4e5e94273f8e7d0af3b_::operator() @ 0x180130AB0
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180435280 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHBindToFolderIDListParent @ 0x1800523B0 (SHBindToFolderIDListParent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DisplayNameOfW @ 0x180107DA0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0BAE@GAEA_N@Z @ 0x180130928 (--$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QE.c)
 */

__int64 __fastcall lambda_cc57e79b3542b4e5e94273f8e7d0af3b_::operator()(_QWORD *a1)
{
  __int64 v1; // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char *v6; // r8
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-238h] BYREF
  void *ppv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v1 = *a1;
  ppv = 0LL;
  v3 = SHBindToFolderIDListParent(
         0LL,
         *(LPCITEMIDLIST *)(*(_QWORD *)v1 + 224LL),
         &GUID_000214e6_0000_0000_c000_000000000046,
         &ppv,
         &ppidlLast);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = DisplayNameOfW((__int64)ppv, ppidlLast, 32769LL, v10, 0x104u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v6 = (char *)(a1[1] + 297LL);
      LODWORD(ppidlLast) = *(_DWORD *)(*(_QWORD *)*a1 + 216LL);
      ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
        &ppidlLast,
        (__int64)v10,
        v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 438LL;
  }
  else
  {
    v5 = 437LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\shell32\\cpcategorymodule.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return v4;
}
