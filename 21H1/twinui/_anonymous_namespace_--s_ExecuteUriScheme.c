/*
 * XREFs of _anonymous_namespace_::s_ExecuteUriScheme @ 0x101A776F
 * Callers:
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x101A70C0 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x101A7856 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x103D002B (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x103D0056 (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QAEXPAUHWND__@@@Z @ 0x103D0563 (-SetInvokePointFromHWND@CExecuteItem@@QAEXPAUHWND__@@@Z.c)
 */

HRESULT __fastcall anonymous_namespace_::s_ExecuteUriScheme(int a1, IShellItem *a2, IUnknown *punk)
{
  HRESULT Window; // esi
  _DWORD **v5; // edi
  _DWORD **v7; // [esp+Ch] [ebp-ACh] BYREF
  HWND v8; // [esp+10h] [ebp-A8h] BYREF
  HWND phwnd; // [esp+14h] [ebp-A4h] BYREF
  _BYTE v10[132]; // [esp+18h] [ebp-A0h] BYREF
  int v11[6]; // [esp+9Ch] [ebp-1Ch] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v10, a2);
  Window = IUnknown_GetWindow(punk, &phwnd);
  if ( Window >= 0 )
  {
    v7 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v7);
    if ( anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(a1, punk, &v7) >= 0 )
    {
      v5 = v7;
      SafeRelease<IImageList2>(v11);
      if ( v5 )
        ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v5)(
          **v5,
          v5,
          &_GUID_00000000_0000_0000_c000_000000000046,
          v11);
    }
    Window = IUnknown_GetWindow(punk, &v8);
    if ( Window >= 0 )
    {
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v10, v8);
      Window = CExecuteItem::Execute((CExecuteItem *)v10);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v7);
  }
  CExecuteItem::~CExecuteItem((CExecuteItem *)v10);
  return Window;
}
