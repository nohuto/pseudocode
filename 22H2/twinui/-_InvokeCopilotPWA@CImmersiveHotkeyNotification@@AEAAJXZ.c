/*
 * XREFs of ?_InvokeCopilotPWA@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1800C662C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B1800 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18003AD2C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeCopilotPWA(CImmersiveHotkeyNotification *this)
{
  UINT32 v2; // ebx
  LONG PackagesByPackageFamily; // eax
  char v4; // si
  HRESULT Instance; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v10; // [rsp+48h] [rbp-49h] BYREF
  char v11; // [rsp+49h] [rbp-48h] BYREF
  UINT32 bufferLength; // [rsp+4Ch] [rbp-45h] BYREF
  UINT32 count[2]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v14; // [rsp+58h] [rbp-39h]
  char v15[32]; // [rsp+68h] [rbp-29h] BYREF
  UINT32 *v16; // [rsp+88h] [rbp-9h]
  __int64 v17; // [rsp+90h] [rbp-1h]
  char *v18; // [rsp+98h] [rbp+7h]
  __int64 v19; // [rsp+A0h] [rbp+Fh]
  char *v20; // [rsp+A8h] [rbp+17h]
  __int64 v21; // [rsp+B0h] [rbp+1Fh]
  UINT32 *p_bufferLength; // [rsp+B8h] [rbp+27h]
  __int64 v23; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v14 = -2LL;
  v2 = 0;
  *((_BYTE *)this + 224) = 0;
  count[0] = 0;
  bufferLength = 0;
  PackagesByPackageFamily = FindPackagesByPackageFamily(
                              L"Microsoft.Copilot_8wekyb3d8bbwe",
                              0xF0u,
                              count,
                              0LL,
                              &bufferLength,
                              0LL,
                              0LL);
  if ( PackagesByPackageFamily && PackagesByPackageFamily != 122 || !count[0] )
  {
    v4 = 0;
    goto LABEL_12;
  }
  v4 = 1;
  *(_QWORD *)count = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)count);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
               (LPVOID *)count);
  v2 = Instance;
  v6 = retaddr;
  if ( Instance >= 0 )
  {
    bufferLength = 0;
    Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD, _QWORD, UINT32 *))(**(_QWORD **)count + 24LL))(
                 *(_QWORD *)count,
                 L"Microsoft.Copilot_8wekyb3d8bbwe!App",
                 0LL,
                 0LL,
                 &bufferLength);
    v2 = Instance;
    v6 = retaddr;
    if ( Instance >= 0 )
    {
      *((_BYTE *)this + 224) = 1;
      goto LABEL_10;
    }
    v7 = 1440LL;
  }
  else
  {
    v7 = 1436LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v6,
    (void *)v7,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)Instance);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)count);
LABEL_12:
  if ( (unsigned int)dword_1805B62D0 > 5 && tlgKeywordOn((__int64)&dword_1805B62D0, 0x400000000000LL) )
  {
    bufferLength = v2;
    v10 = *((_BYTE *)this + 224);
    v11 = v4;
    *(_QWORD *)count = 50331648LL;
    p_bufferLength = &bufferLength;
    v23 = 4LL;
    v20 = &v10;
    v21 = 1LL;
    v18 = &v11;
    v19 = 1LL;
    v16 = count;
    v17 = 8LL;
    tlgWriteTransfer_EventWriteTransfer(
      v8,
      (unsigned __int8 *)dword_1804E5A3A,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  }
  return v2;
}
