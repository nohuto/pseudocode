/*
 * XREFs of ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IAEKXZ @ 0x1011EEE5
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ @ 0x100EAF60 (-PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ.c)
 *     ?TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z @ 0x100EB00F (-TouchpadGestureInputProvider_CreateInstance@@YGJPAUITouchpadGestureHandler@@ABU_GUID@@PAPAX@Z.c)
 *     ??1?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@QAE@XZ @ 0x103B8DB1 (--1-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1TouchpadGestureComponent@@UAE@XZ @ 0x103B8DB6 (--1TouchpadGestureComponent@@UAE@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(int *this)
{
  int v1; // edx
  unsigned int result; // eax
  unsigned int (__stdcall *v3)(int); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
