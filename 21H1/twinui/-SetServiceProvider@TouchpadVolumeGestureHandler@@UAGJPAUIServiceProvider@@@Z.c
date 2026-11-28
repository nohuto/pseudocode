/*
 * XREFs of ?SetServiceProvider@TouchpadVolumeGestureHandler@@UAGJPAUIServiceProvider@@@Z @ 0x101018B0
 * Callers:
 *     ?SubscribeToServices@TouchpadActionsComponent@@UAGJPAUIServiceProvider@@@Z @ 0x10101A70 (-SubscribeToServices@TouchpadActionsComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall TouchpadVolumeGestureHandler::SetServiceProvider(
        TouchpadVolumeGestureHandler *this,
        struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 4);
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 6);
    return 0;
  }
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                 &_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                 (char *)this + 16);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      63,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v2,
      v6,
      v7,
      v8);
  }
  else
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 6);
    v4 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                   a2->QueryService,
                   a2,
                   &SID_TouchpadSettingsManager,
                   &_GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
                   (char *)this + 24);
    v3 = v4;
    if ( (int)v4 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      64,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v4,
      v6,
      v7,
      v8);
  }
  return v3;
}
