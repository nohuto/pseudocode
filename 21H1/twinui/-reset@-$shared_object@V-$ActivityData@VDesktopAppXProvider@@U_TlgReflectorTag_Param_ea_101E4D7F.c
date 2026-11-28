/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101E4D7F
 * Callers:
 *     ??1ActivationShellExec@DesktopAppXProvider@@QAE@XZ @ 0x101E2291 (--1ActivationShellExec@DesktopAppXProvider@@QAE@XZ.c)
 *     ??1CreateApplicationIdentityInfo@DesktopAppXProvider@@QAE@XZ @ 0x101E2388 (--1CreateApplicationIdentityInfo@DesktopAppXProvider@@QAE@XZ.c)
 *     ??1GetManifestedExecutable@DesktopAppXProvider@@QAE@XZ @ 0x101E23E9 (--1GetManifestedExecutable@DesktopAppXProvider@@QAE@XZ.c)
 *     ?Create@ApplicationIdentityInfo@@SG?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PAUHSTRING__@@KKPAUIInspectable@@@Z @ 0x101E2A2C (-Create@ApplicationIdentityInfo@@SG-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PAUHSTR.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101E2D1C (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?GetManifestedExecutable@ApplicationIdentityInfo@@QBE?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x101E2E88 (-GetManifestedExecutable@ApplicationIdentityInfo@@QBE-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@DesktopAppXProvider@@KGPAV1@XZ @ 0x10130568 (-Instance@DesktopAppXProvider@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void __thiscall wil::details::shared_object<wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // ecx
  volatile signed __int32 *v3; // esi
  struct DesktopAppXProvider *v4; // eax

  v2 = *this;
  if ( v2 )
  {
    if ( !_InterlockedExchangeAdd(v2, 0xFFFFFFFF) )
    {
      v3 = *this;
      if ( *this )
      {
        wil::details::shared_buffer::reset((volatile signed __int32 **)v3 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v3 + 11));
        if ( *((_DWORD *)v3 + 1) == 1 )
        {
          *((_DWORD *)v3 + 1) = 2;
          v4 = DesktopAppXProvider::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v4 + 1), (LPCGUID)(v3 + 3));
        }
        *((_DWORD *)v3 + 1) = 3;
        operator delete((void *)v3);
      }
    }
    *this = 0;
  }
}
