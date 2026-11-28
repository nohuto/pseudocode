/*
 * XREFs of ?Activate@TabletModeToast@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x103B5D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$TMCPromptActivated@AAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SGXAAW4_TABLETMODESTATE@@$$QA_N@Z @ 0x103B5C4C (--$TMCPromptActivated@AAW4_TABLETMODESTATE@@_N@TabletModeControllerTelemetry@@SGXAAW4_TABLETMODE.c)
 */

int __stdcall TabletModeToast::Activate(
        TabletModeToast *this,
        const unsigned __int16 *a2,
        wchar_t *Buffer,
        const unsigned __int16 **a4,
        unsigned int a5)
{
  int *v5; // ebx
  int v7; // eax
  int v8; // ecx
  const void *v9; // ecx
  void *v10; // eax
  bool v11; // sf
  void *v12; // edi
  int v13; // edx
  LPVOID v14; // edi
  int v15; // eax
  unsigned int v16; // [esp+0h] [ebp-24h]
  struct _SECURITY_ATTRIBUTES *v17; // [esp+4h] [ebp-20h]
  int v18; // [esp+8h] [ebp-1Ch]
  int v19; // [esp+Ch] [ebp-18h] BYREF
  BYTE Data[4]; // [esp+10h] [ebp-14h] BYREF
  int v21; // [esp+14h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-Ch] BYREF
  int v23; // [esp+1Ch] [ebp-8h] BYREF
  bool v24; // [esp+23h] [ebp-1h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  if ( !*Buffer )
    return 0;
  v5 = (int *)((char *)this + 32);
  if ( _swscanf_s(Buffer, L"%u %u %u", &v21, (char *)this + 32, &v19) != 3 )
    return -2147467259;
  v7 = 1;
  if ( a5 == 1 && a4 )
  {
    v8 = wcscmp(*a4, L"setting");
    if ( v8 )
      v8 = v8 < 0 ? -1 : 1;
    if ( !v8 )
    {
      v9 = (const void *)wcscmp(a4[1], L"neverPrompt");
      if ( v9 )
        v9 = (const void *)((int)v9 < 0 ? -1 : 1);
      if ( !v9 )
        v7 = v21 != 0 ? 2 : 0;
      *(_DWORD *)Data = v7;
      v10 = (void *)_RegSetKeyValueWithSDDL(
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                      HKEY_CURRENT_USER,
                      L"ConvertibleSlateModePromptPreference",
                      4u,
                      Data,
                      4u,
                      v9,
                      v16,
                      v17);
      v11 = (int)v10 < 0;
      if ( (int)v10 > 0 )
      {
        v10 = (void *)((unsigned __int16)v10 | 0x80070000);
        v11 = (int)v10 < 0;
      }
      if ( v11 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          v10,
          v16,
          (const char *)v17,
          v18);
    }
  }
  v24 = v21 != 0;
  TabletModeControllerTelemetry::TMCPromptActivated<enum _TABLETMODESTATE &,bool>(v5, &v24);
  if ( !v21 )
    return 0;
  v23 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v12 = (void *)CoCreateInstance(
                  &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                  0,
                  0x404u,
                  &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                  &ppv);
  if ( (int)v12 < 0 )
  {
    v13 = 137;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      v13,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v12,
      v16,
      (const char *)v17,
      v18);
    goto LABEL_25;
  }
  v14 = ppv;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v23);
  v12 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v14 + 12))(
                  *(_DWORD *)(*(_DWORD *)v14 + 12),
                  v14,
                  &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                  &_GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                  &v23);
  if ( (int)v12 < 0 )
  {
    v13 = 138;
    goto LABEL_24;
  }
  v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v23 + 16))(
                  *(_DWORD *)(*(_DWORD *)v23 + 16),
                  v23,
                  *v5,
                  v19);
  if ( (int)v12 < 0 )
  {
    v13 = 139;
    goto LABEL_24;
  }
LABEL_25:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v15 = v23;
  if ( v23 )
  {
    v23 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  return (int)v12;
}
