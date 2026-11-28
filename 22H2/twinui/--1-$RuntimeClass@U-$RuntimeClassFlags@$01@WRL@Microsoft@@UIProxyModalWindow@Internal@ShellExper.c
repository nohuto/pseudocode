/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x1802B0B3C
 * Callers:
 *     _ShellExperienceHelpers::Internal::ProxyModalWindow::ProxyModalWindow_::_1_::dtor$1 @ 0x1802B056B (_ShellExperienceHelpers--Internal--ProxyModalWindow--ProxyModalWindow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
}
