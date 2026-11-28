/*
 * XREFs of ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x18057B494
 * Callers:
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18057A1C0 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18057A220 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetHomeUsersSecurityGroupName(GUID *rguid, unsigned __int16 *a2)
{
  int v2; // eax
  __int64 v6; // rcx
  signed __int64 v7; // rdx
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rax
  int v10[4]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  v2 = dword_18070670C;
  if ( !dword_18070670C )
  {
    v10[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"AllowMultipleHomeGroups",
      0,
      v10);
    if ( v10[0] )
    {
      dword_18070670C = 1;
LABEL_6:
      StringFromGUID2(rguid, sz, 40);
      sz[17] = 0;
      return StringCchPrintfW(a2, 260LL, L"%s_%s", L"HUG", sz);
    }
    v2 = 2;
    dword_18070670C = 2;
  }
  if ( v2 == 1 )
    goto LABEL_6;
  v6 = 260LL;
  v7 = (char *)L"HomeUsers" - (char *)a2;
  do
  {
    if ( v6 == -2147483386 )
      break;
    v8 = *(unsigned __int16 *)((char *)a2 + v7);
    if ( !v8 )
      break;
    *a2++ = v8;
    --v6;
  }
  while ( v6 );
  v9 = a2 - 1;
  if ( v6 )
    v9 = a2;
  *v9 = 0;
  return v6 == 0 ? 0x8007007A : 0;
}
