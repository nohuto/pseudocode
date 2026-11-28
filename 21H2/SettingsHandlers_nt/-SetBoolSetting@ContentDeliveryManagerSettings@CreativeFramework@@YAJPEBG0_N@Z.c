/*
 * XREFs of ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800ACC08
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800ACFF4 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180074840 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  unsigned __int32 v4; // eax
  const WCHAR *v5; // rdx
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = (unsigned __int8)a3;
  v4 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
         a2,
         4u,
         &v9,
         4u);
  if ( v4 )
  {
    v5 = &pszDefault;
    if ( a2 )
      v5 = a2;
    v6 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x62,
           (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
           (const char *)v4,
           (__int64)"RegKey: %ws %ws",
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           v5);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
