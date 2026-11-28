/*
 * XREFs of ??1CSnapAssistControllerBase@@QAE@XZ @ 0x10387B41
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Microsoft@@UAEPAXI@Z @ 0x10387CD0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Micr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CSnapAssistControllerBase::~CSnapAssistControllerBase(CSnapAssistControllerBase *this)
{
  int v2; // ecx
  int v3; // ecx

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 14);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 13);
  v2 = *((_DWORD *)this + 12);
  if ( v2 )
  {
    *((_DWORD *)this + 12) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 11);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 10);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 9);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 8);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 7);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 6);
  v3 = *((_DWORD *)this + 5);
  if ( v3 )
  {
    *((_DWORD *)this + 5) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
}
