/*
 * XREFs of ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YGJPAUHKEY__@@PBG1_NPAKK@Z @ 0x103902B7
 * Callers:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YG_NPA_N@Z @ 0x10390D10 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x10273F51 (-Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ.c)
 */

const char *__stdcall CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
        int a1,
        int a2,
        _DWORD *a3,
        int a4)
{
  LSTATUS ValueW; // eax
  const char *v5; // esi
  bool v6; // sf
  int pvData; // [esp+10h] [ebp-8h] BYREF
  DWORD pcbData; // [esp+14h] [ebp-4h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+1Ch] [ebp+4h]

  pcbData = 4;
  *a3 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
             L"ContentDeliveryAllowedOverride",
             0x10u,
             0,
             &pvData,
             &pcbData);
  v5 = (const char *)ValueW;
  v6 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v5 = (const char *)((unsigned __int16)ValueW | 0x80070000);
    v6 = 1;
  }
  if ( v6 )
  {
    if ( v5 != (const char *)-2147024894 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x4F,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
        v5,
        (int)"RegKey: %ws %ws",
        (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\Debug",
        L"ContentDeliveryAllowedOverride");
      return v5;
    }
  }
  else
  {
    *a3 = pvData;
  }
  return 0;
}
