/*
 * XREFs of ?GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z @ 0x69CEC7CF
 * Callers:
 *     ?_ContainsHomegroupSid@CWSDPublisher@@AAE_NABU_GUID@@PAVCItemSidMapping@@@Z @ 0x69B8DF79 (-_ContainsHomegroupSid@CWSDPublisher@@AAE_NABU_GUID@@PAVCItemSidMapping@@@Z.c)
 *     ?_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z @ 0x69B8E279 (-_EnumerateHomegroupSids@CWSDPublisher@@AAEJPAUIObjectArray@@IABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSidForUser@@YGJPBGPAPAG@Z @ 0x69CECB50 (-GetSidForUser@@YGJPBGPAPAG@Z.c)
 *     ?GetHomeUsersSecurityGroupName@@YGJABU_GUID@@PAGK@Z @ 0x69CED6FC (-GetHomeUsersSecurityGroupName@@YGJABU_GUID@@PAGK@Z.c)
 */

int __fastcall GetHomeGroupSID(const struct _GUID *a1, _DWORD *a2)
{
  int result; // eax
  unsigned __int16 *v3; // [esp+0h] [ebp-210h]
  const unsigned __int16 *v4; // [esp+0h] [ebp-210h]
  unsigned int v5; // [esp+4h] [ebp-20Ch]
  unsigned __int16 **v6; // [esp+4h] [ebp-20Ch]

  *a2 = 0;
  result = GetHomeUsersSecurityGroupName(a1, v3, v5);
  if ( result >= 0 )
    return GetSidForUser(v4, v6);
  return result;
}
