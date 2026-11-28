/*
 * XREFs of ??0ProxyModalWindow@Internal@ShellExperienceHelpers@@QAE@XZ @ 0x102CA6DA
 * Callers:
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4@AAPAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YGJPAPAVProxyModalWindow@Internal@ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x101427DA (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x102CA2D3 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProxyModalWindow@Internal@ShellExper.c)
 */

ShellExperienceHelpers::Internal::ProxyModalWindow *__thiscall ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this)
{
  ShellExperienceHelpers::Internal::ProxyModalWindow *result; // eax

  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  *((_DWORD *)this + 2) = &ObjectWithClassName::`vftable';
  *((_DWORD *)this + 3) = 0;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>((_DWORD *)this + 4);
  *(_DWORD *)this = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 2) = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `CWRLImpWndProc<ShellExperienceHelpers::Internal::ProxyModalWindow>'};
  *((_DWORD *)this + 4) = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `ShellExperienceHelpers::Internal::IProxyModalWindow'};
  *((_DWORD *)this + 5) = &ShellExperienceHelpers::Internal::ProxyModalWindow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  result = this;
  *((_DWORD *)this + 14) = 0;
  return result;
}
