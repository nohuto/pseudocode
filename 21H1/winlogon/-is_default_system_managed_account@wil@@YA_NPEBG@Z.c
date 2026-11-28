/*
 * XREFs of ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x14001F48C
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008B9C (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000FA90 (-WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 */

char __fastcall wil::is_default_system_managed_account(LPCWCH lpString1, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx
  LSTATUS ValueW; // eax
  bool v4; // sf
  char v5; // di
  ULONG nSize; // [rsp+40h] [rbp-468h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-464h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR NameBuffer[280]; // [rsp+260h] [rbp-248h] BYREF

  pcbData[0] = 514;
  v2 = lpString1;
  if ( !lpString1 )
  {
    nSize = 273;
    if ( GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
      v2 = (const WCHAR *)(wcschr((const wchar_t *)NameBuffer, 0x5Cu) + 1);
  }
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"DefaultAccountSAMName",
             2u,
             0LL,
             String2,
             pcbData);
  v4 = ValueW < 0;
  if ( ValueW > 0 )
    v4 = 1;
  if ( v4 )
    return 0;
  if ( !v2 )
    return 0;
  v5 = 1;
  if ( CompareStringOrdinal(v2, -1, String2, -1, 1) != 2 )
    return 0;
  return v5;
}
