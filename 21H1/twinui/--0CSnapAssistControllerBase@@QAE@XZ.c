/*
 * XREFs of ??0CSnapAssistControllerBase@@QAE@XZ @ 0x100FEF21
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Microsoft@@QAE@XZ @ 0x100FEED5 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Micro.c)
 * Callees:
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISnapAssistController@@UISnapAssistControllerPrivate@@UISnapAssistCallback@@UITabletModePositionerManagerNotification@@@WRL@Microsoft@@QAE@XZ @ 0x100AE5DA (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISnapAssistController@@UISnapAssistCont.c)
 */

CSnapAssistControllerBase *__thiscall CSnapAssistControllerBase::CSnapAssistControllerBase(
        CSnapAssistControllerBase *this)
{
  CSnapAssistControllerBase *result; // eax

  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ISnapAssistController,ISnapAssistControllerPrivate,ISnapAssistCallback,ITabletModePositionerManagerNotification>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ISnapAssistController,ISnapAssistControllerPrivate,ISnapAssistCallback,ITabletModePositionerManagerNotification>((int)this);
  *(_DWORD *)this = &CSnapAssistControllerBase::`vftable'{for `ISnapAssistController'};
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CSnapAssistControllerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapAssistControllerPrivate,ISnapAssistCallback,ITabletModePositionerManagerNotification>'};
  *((_DWORD *)this + 2) = &CSnapAssistControllerBase::`vftable'{for `ISnapAssistCallback'};
  *((_DWORD *)this + 3) = &CSnapAssistControllerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModePositionerManagerNotification>'};
  return result;
}
