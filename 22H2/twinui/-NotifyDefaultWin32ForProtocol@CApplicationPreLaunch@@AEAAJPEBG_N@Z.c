/*
 * XREFs of ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AEAAJPEBG_N@Z @ 0x180341B88
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x180029218 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032140 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PfRpcSendCommand @ 0x180032AD4 (PfRpcSendCommand.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWin32PathToNtPath@CApplicationPreLaunch@@AEAAJPEBGKPEAG@Z @ 0x18034156C (-ConvertWin32PathToNtPath@CApplicationPreLaunch@@AEAAJPEBGKPEAG@Z.c)
 */

__int64 __fastcall CApplicationPreLaunch::NotifyDefaultWin32ForProtocol(
        CApplicationPreLaunch *this,
        const unsigned __int16 *a2)
{
  int v2; // ebx
  CApplicationPreLaunch *v3; // rcx
  ULONG v4; // r8d
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcchOut; // [rsp+38h] [rbp-C8h] BYREF
  int v8; // [rsp+3Ch] [rbp-C4h] BYREF
  LPCWSTR pszAssoc; // [rsp+40h] [rbp-C0h]
  _DWORD v10[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h]
  char v12[520]; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+268h] [rbp+168h]
  WCHAR pszOut[264]; // [rsp+270h] [rbp+170h] BYREF
  char v15[528]; // [rsp+480h] [rbp+380h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
         0LL,
         3u,
         &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
         &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"microsoft-edge",
           1LL);
    if ( v2 >= 0 )
    {
      pcchOut = 260;
      v2 = AssocQueryStringW(0x420u, ASSOCSTR_EXECUTABLE, pszAssoc, 0LL, pszOut, &pcchOut);
      if ( v2 >= 0 )
      {
        v2 = CApplicationPreLaunch::ConvertWin32PathToNtPath(v3, pszOut, v4, v15);
        if ( v2 >= 0 )
        {
          memset_0(v12, 0, 0x210uLL);
          v8 = 552;
          v10[0] = 1;
          v10[1] = 109051909;
          v11 = 0LL;
          StringCchCopyW(v12, 260LL, v15);
          v13 |= 3u;
          PfRpcSendCommand((__int64)v10, (__int64)&v8);
        }
      }
      CoTaskMemFree((LPVOID)pszAssoc);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
