/*
 * XREFs of ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AAEJXZ @ 0x1027115D
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___::Run @ 0x1013E3E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de9e8d8a48ab3bb3dc55dc1c09b80564___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AAE?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x10103237 (-DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AAE-AW4GamingOverlayDisplayMode@Gam.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$DoInvoke@V_lambda_ca4ae7b8d405a601e0d238218284152d_@@@?$EventSource@U?$IEventHandler@_N@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_ca4ae7b8d405a601e0d238218284152d_@@@Z @ 0x10269000 (--$DoInvoke@V_lambda_ca4ae7b8d405a601e0d238218284152d_@@@-$EventSource@U-$IEventHandler@_N@Found.c)
 */

void *__thiscall GamingOverlayExperienceManager::InvokeOverlayDisplayModeEventTask(
        GamingOverlayExperienceManager *this)
{
  char *v2; // edi
  int v3; // ebx
  char *v4; // eax
  void *v5; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-1Ch]
  const char *v9; // [esp+4h] [ebp-18h]
  int v10; // [esp+8h] [ebp-14h]
  char *v11; // [esp+Ch] [ebp-10h] BYREF
  void (__stdcall *v12)(LPCRITICAL_SECTION); // [esp+10h] [ebp-Ch] BYREF
  char *v13; // [esp+14h] [ebp-8h] BYREF
  bool v14[4]; // [esp+18h] [ebp-4h] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v2 = (char *)this + 144;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = GamingOverlayExperienceManager::DetermineCurrentDisplayMode(this);
  if ( v2 )
  {
    v12 = LeaveCriticalSection;
    v13 = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &v13);
  }
  if ( this )
    v4 = (char *)this + 64;
  else
    v4 = 0;
  v11 = v4;
  v14[0] = v3 == 2;
  v5 = (void *)Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_ca4ae7b8d405a601e0d238218284152d_>(
                 (int)this + 656,
                 (int)&v11,
                 (int)v14);
  v6 = v5;
  if ( (int)v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      3236,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v5,
      v8,
      v9,
      v10);
  return v6;
}
