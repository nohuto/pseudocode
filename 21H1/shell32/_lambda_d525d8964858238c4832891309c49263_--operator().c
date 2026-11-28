/*
 * XREFs of _lambda_d525d8964858238c4832891309c49263_::operator() @ 0x69CB38C5
 * Callers:
 *     _lambda_d525d8964858238c4832891309c49263_::_lambda_invoker_stdcall_ @ 0x69CB3710 (_lambda_d525d8964858238c4832891309c49263_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _IsNamedWindow@8 @ 0x69BFECF4 (_IsNamedWindow@8.c)
 */

char __stdcall lambda_d525d8964858238c4832891309c49263_::operator()(IUnknown *punk, int a2)
{
  LPARAM v3; // [esp+0h] [ebp-Ch] BYREF
  HWND phwnd; // [esp+8h] [ebp-4h] BYREF

  HIDWORD(v3) = 0;
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         (void **)&v3 + 1) >= 0
    && IUnknown_GetWindow((IUnknown *)HIDWORD(v3), &phwnd) >= 0
    && IsNamedWindow(phwnd, L"ShellTabWindowClass") )
  {
    PostMessageW(phwnd, 0x40Au, 0LL, v3);
    PostMessageW(phwnd, 0x111u, 0xA220uLL, v3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v3 + 1);
  return 1;
}
