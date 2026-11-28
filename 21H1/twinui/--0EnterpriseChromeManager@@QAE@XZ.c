/*
 * XREFs of ??0EnterpriseChromeManager@@QAE@XZ @ 0x10239FF2
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YGJPAPAVEnterpriseChromeManager@@AAPAUIApplicationViewCollection@@AAPAUIImmersiveApplicationNotificationService@@@Z @ 0x10239DA0 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AAPAUIApplicationViewCollection@@AAPAUIImmersi.c)
 * Callees:
 *     ??0CObjectWithThreadUseDetection@@QAE@W4ApartmentCheckEnum@@@Z @ 0x10104CA3 (--0CObjectWithThreadUseDetection@@QAE@W4ApartmentCheckEnum@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@QAE@XZ @ 0x10239F7D (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIEnterpriseChromeManager@@UIEnterpris.c)
 */

EnterpriseChromeManager *__thiscall EnterpriseChromeManager::EnterpriseChromeManager(EnterpriseChromeManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>();
  CObjectWithThreadUseDetection::CObjectWithThreadUseDetection((_RTL_CRITICAL_SECTION *)((char *)this + 24), 0);
  *(_DWORD *)this = &EnterpriseChromeManager::`vftable'{for `IEnterpriseChromeManager'};
  *((_DWORD *)this + 1) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>'};
  *((_DWORD *)this + 2) = &EnterpriseChromeManager::`vftable'{for `IApplicationViewChangeListener'};
  *((_DWORD *)this + 3) = &EnterpriseChromeManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  return this;
}
