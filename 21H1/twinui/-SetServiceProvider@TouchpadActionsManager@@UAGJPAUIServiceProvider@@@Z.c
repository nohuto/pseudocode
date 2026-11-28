/*
 * XREFs of ?SetServiceProvider@TouchpadActionsManager@@UAGJPAUIServiceProvider@@@Z @ 0x10101930
 * Callers:
 *     ?SubscribeToServices@TouchpadActionsComponent@@UAGJPAUIServiceProvider@@@Z @ 0x10101A70 (-SubscribeToServices@TouchpadActionsComponent@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall TouchpadActionsManager::SetServiceProvider(TouchpadActionsManager *this, struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 3,
    (int)a2);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 4);
  if ( !a2 )
    return 0;
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_TouchpadSettingsManager,
                 &_GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
                 (char *)this + 16);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    135,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    v2,
    v5,
    v6,
    v7);
  return v3;
}
