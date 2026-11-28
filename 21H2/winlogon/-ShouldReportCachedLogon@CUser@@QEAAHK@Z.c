/*
 * XREFs of ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140033854
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011EB0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007EF40 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14000F000 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x140089D9C (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

__int64 __fastcall CUser::ShouldReportCachedLogon(HKEY *this, unsigned int a2)
{
  CMachine *v3; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-20h]
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  Data = 0;
  if ( a2 == -1 )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      RegQueryValueExW(hKey, L"ReportControllerMissing", 0LL, &Type, (LPBYTE)&Data, &cbData);
      RegCloseKey(hKey);
    }
    CUser::RegQueryDWORD(
      this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"ReportControllerMissing",
      Data,
      (BYTE *)&Data);
  }
  else
  {
    Data = a2;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    LODWORD(phkResult) = (*((_DWORD *)this[29] + 38) >> 14) & 1;
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      106LL,
      &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids,
      (*((_DWORD *)this[29] + 38) >> 2) & 1,
      phkResult);
    v3 = WPP_GLOBAL_Control;
  }
  if ( !Data )
    return 0LL;
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 0x20) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v3 + 2), 107LL, &WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids);
  return CUser::IsCachedLogon((CUser *)this);
}
