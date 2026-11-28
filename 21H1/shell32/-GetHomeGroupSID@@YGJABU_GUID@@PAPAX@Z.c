/*
 * XREFs of ?GetHomeGroupSID@@YGJABU_GUID@@PAPAX@Z @ 0x69CEC814
 * Callers:
 *     ?GetPreferredHomeGroupSID@@YGJPAPAX@Z @ 0x69CEC993 (-GetPreferredHomeGroupSID@@YGJPAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _TranslateNameToSID@8 @ 0x69CED43E (_TranslateNameToSID@8.c)
 *     ?GetHomeUsersSecurityGroupName@@YGJABU_GUID@@PAGK@Z @ 0x69CED6FC (-GetHomeUsersSecurityGroupName@@YGJABU_GUID@@PAGK@Z.c)
 */

int __fastcall GetHomeGroupSID(const struct _GUID *a1, _DWORD *a2)
{
  int result; // eax
  unsigned __int16 *v4; // [esp+0h] [ebp-210h]
  unsigned int v5[130]; // [esp+4h] [ebp-20Ch] BYREF

  *a2 = 0;
  result = GetHomeUsersSecurityGroupName(a1, v4, v5[0]);
  if ( result >= 0 )
    return TranslateNameToSID(v5, a2);
  return result;
}
