/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UAGJXZ @ 0x10105D60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0 (-RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

HRESULT __stdcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  int v1; // eax
  int (__stdcall *v2)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  HRESULT v3; // esi
  int (__stdcall *v4)(CImmersiveWindowMessageService *__hidden, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *); // esi
  int v5; // eax
  RTL_SRWLOCK *v7; // [esp-Ch] [ebp-34h]
  struct IImmersiveWindowMessageNotification *v8; // [esp-8h] [ebp-30h]
  unsigned int *v9; // [esp-4h] [ebp-2Ch]
  void *ppvOut; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  ppvOut = 0;
  v12 = 1;
  v1 = *((_DWORD *)this - 5);
  punk[0] = 0;
  v2 = *(int (__stdcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))(v1 + 16);
  v7 = (RTL_SRWLOCK *)((char *)this - 20);
  if ( v2 == CWRLObjectWithGITSite::GetSite )
    CWRLObjectWithGITSite::GetSite(v7, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
  else
    ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v2)(
      v2,
      v7,
      &_GUID_00000000_0000_0000_c000_000000000046,
      punk);
  v12 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v3 = IUnknown_QueryService(
         punk[0],
         &IID_IImmersiveWindowMessageService,
         &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
  if ( v3 >= 0 )
  {
    v9 = (unsigned int *)((char *)this + 60);
    v8 = this != (CImmersiveHotkeyNotification *)20 ? (CImmersiveHotkeyNotification *)((char *)this + 32) : 0;
    v4 = *(int (__stdcall **)(CImmersiveWindowMessageService *__hidden, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)ppvOut + 28);
    if ( v4 == CImmersiveWindowMessageService::RequestHotkeys )
      v5 = CImmersiveWindowMessageService::RequestHotkeys(
             (CImmersiveWindowMessageService *)ppvOut,
             0x29u,
             (const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const)&unk_1043AF28,
             v8,
             v9);
    else
      v5 = ((int (__thiscall *)(_DWORD, void *, int, void *, struct IImmersiveWindowMessageNotification *, unsigned int *))v4)(
             *(_DWORD *)(*(_DWORD *)ppvOut + 28),
             ppvOut,
             41,
             &unk_1043AF28,
             v8,
             v9);
    v3 = v5;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  return v3;
}
