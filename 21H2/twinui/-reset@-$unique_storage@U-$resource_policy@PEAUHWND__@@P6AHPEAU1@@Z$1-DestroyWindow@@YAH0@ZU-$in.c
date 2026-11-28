/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1802F1FDC
 * Callers:
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x1802F0C54 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 *     ??1HostAppBackground@@QEAA@XZ @ 0x18043090C (--1HostAppBackground@@QEAA@XZ.c)
 *     _lambda_4b40e11e523127b04fe0b4acce958fae_::operator() @ 0x180430964 (_lambda_4b40e11e523127b04fe0b4acce958fae_--operator().c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x180430B38 (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
        HWND *a1,
        HWND a2)
{
  HWND v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DestroyWindow(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
