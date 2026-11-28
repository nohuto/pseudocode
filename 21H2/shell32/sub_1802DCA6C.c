/*
 * XREFs of sub_1802DCA6C @ 0x1802DCA6C
 * Callers:
 *     sub_1802DC6CC @ 0x1802DC6CC (sub_1802DC6CC.c)
 *     sub_18050C634 @ 0x18050C634 (sub_18050C634.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802DCA6C(__int64 a1)
{
  unsigned int v1; // ebx
  RESTRICTIONS rest; // [rsp+30h] [rbp-78h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-74h] BYREF
  WCHAR pwszValue[40]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 0;
  pcbData[0] = 4;
  rest = REST_NONE;
  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(a1, pwszValue, 39LL) >= 0
    && !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\NonEnum",
          pwszValue,
          0xFFFF,
          0LL,
          &rest,
          pcbData)
    && rest
    && (rest == REST_NORUN
     || rest == (REST_ALLOWCOMMENTTOGGLE|REST_NOSETTINGSASSIST|REST_STARTMENULOGOFF|REST_NONETCONNECTDISCONNECT|REST_NOVIEWCONTEXTMENU|REST_NOTRAYCONTEXTMENU|REST_SEPARATEDESKTOPPROCESS|REST_NOCOMMONGROUPS|REST_LINKRESOLVEIGNORELINKINFO|REST_ENFORCESHELLEXTSECURITY|REST_NOEXITTODOS|REST_MYDOCSONNET|REST_NOSTARTMENUSUBFOLDERS|REST_NOPRINTERADD|REST_NOPRINTERDELETE|REST_NOPRINTERTABS|REST_RESTRICTRUN|REST_STARTBANNER|REST_NONETHOOD|REST_NODRIVETYPEAUTORUN|REST_NODRIVEAUTORUN|REST_NODRIVES|REST_NOFIND|REST_NODESKTOP|REST_NOSETTASKBAR|REST_NOSETFOLDERS|REST_NOFILEMENU|REST_NOCLOSE|REST_NORUN|0x80000000)
     || SHRestricted(rest)) )
  {
    return 1;
  }
  return v1;
}
