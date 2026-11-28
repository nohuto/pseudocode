/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAUHWND__@@@Z @ 0x10365064
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362ADC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z @ 0x10364F94 (--0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z.c)
 *     GetWABWindowForAppWindow @ 0x10365C5D (GetWABWindowForAppWindow.c)
 */

int __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(int a1, int *a2)
{
  signed int WindowService; // ebx
  int WABWindowForAppWindow; // eax
  void *v6; // edi
  HANDLE EventW; // ebx
  signed int v8; // eax
  bool v9; // sf
  void *v10; // ecx
  HANDLE v11; // esi
  signed int LastError; // eax
  bool v13; // sf
  HANDLE CurrentProcess; // eax
  signed int v15; // eax
  bool v16; // sf
  unsigned int v17; // eax
  DWORD v18; // eax
  signed int v19; // eax
  bool v20; // sf
  DWORD Parameter[4]; // [esp+10h] [ebp-30h] BYREF
  DWORD TickCount; // [esp+20h] [ebp-20h]
  int v24; // [esp+24h] [ebp-1Ch] BYREF
  DWORD dwProcessId; // [esp+28h] [ebp-18h] BYREF
  HANDLE TargetHandle; // [esp+2Ch] [ebp-14h] BYREF
  int v27[3]; // [esp+30h] [ebp-10h] BYREF
  int v28; // [esp+3Ch] [ebp-4h]

  WindowService = 0;
  *a2 = 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    WABWindowForAppWindow = GetWABWindowForAppWindow(*(HWND *)(a1 + 12));
    if ( WABWindowForAppWindow )
    {
      *a2 = WABWindowForAppWindow;
      return 0;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      Parameter,
      *(unsigned __int16 **)(a1 + 88),
      0x3A98u);
    v27[0] = 0;
    TickCount = GetTickCount();
    WindowService = CoreQueryWindowService(
                      *(_DWORD *)(a1 + 12),
                      &IID_IImmersiveAccountsSettings,
                      &_GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                      v27);
    if ( WindowService < 0 )
      goto LABEL_43;
    TargetHandle = (HANDLE)-1;
    v6 = 0;
    EventW = CreateEventW(0, 0, 0, 0);
    if ( EventW )
    {
      if ( !CAutoHandle_Policy<void *>::IsEmpty(0) )
        CloseHandle(v10);
      v6 = EventW;
      GetWindowThreadProcessId(*(HWND *)(a1 + 12), &dwProcessId);
      v11 = OpenProcess(0x40u, 0, dwProcessId);
      if ( v11 )
      {
        WindowService = 0;
      }
      else
      {
        LastError = GetLastError();
        WindowService = LastError;
        v13 = LastError < 0;
        if ( LastError > 0 )
        {
          WindowService = (unsigned __int16)LastError | 0x80070000;
          v13 = 1;
        }
        if ( !v13 )
          WindowService = -2147467259;
      }
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, v6, v11, &TargetHandle, 2u, 0, 0) )
      {
        v15 = GetLastError();
        WindowService = v15;
        v16 = v15 < 0;
        if ( v15 > 0 )
        {
          WindowService = (unsigned __int16)v15 | 0x80070000;
          v16 = 1;
        }
        if ( !v16 )
          WindowService = -2147467259;
      }
      v28 = 0;
      if ( !CAutoHandle_Policy<void *>::IsEmpty(v11) )
        CloseHandle(v11);
      v28 = -1;
    }
    else
    {
      v8 = GetLastError();
      WindowService = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        WindowService = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        goto LABEL_8;
    }
    if ( WindowService < 0 )
      goto LABEL_40;
    WindowService = (*(int (__thiscall **)(_DWORD, int, HANDLE, int *))(*(_DWORD *)v27[0] + 12))(
                      *(_DWORD *)(*(_DWORD *)v27[0] + 12),
                      v27[0],
                      TargetHandle,
                      &v24);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v24 )
      goto LABEL_40;
    v17 = GetTickCount() - TickCount;
    if ( WindowService < 0 )
      goto LABEL_40;
    if ( v17 >= 0x3A98 )
      goto LABEL_39;
    v18 = WaitForSingleObject(v6, 15000 - v17);
    switch ( v18 )
    {
      case 0u:
        goto LABEL_40;
      case 0x80u:
        WindowService = -2147024161;
        goto LABEL_40;
      case 0x102u:
LABEL_39:
        WindowService = -2147023436;
        goto LABEL_40;
    }
    if ( v18 != -1 )
    {
      WindowService = -2147418113;
      goto LABEL_40;
    }
    v19 = GetLastError();
    WindowService = v19;
    v20 = v19 < 0;
    if ( v19 > 0 )
    {
      WindowService = (unsigned __int16)v19 | 0x80070000;
      v20 = 1;
    }
    if ( v20 )
      goto LABEL_40;
LABEL_8:
    WindowService = -2147467259;
LABEL_40:
    v28 = 1;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v6) )
      CloseHandle(v6);
    v28 = -1;
LABEL_43:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v27);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  }
  return WindowService;
}
