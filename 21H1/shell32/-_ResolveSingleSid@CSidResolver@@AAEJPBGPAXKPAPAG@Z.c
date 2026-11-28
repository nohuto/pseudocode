/*
 * XREFs of ?_ResolveSingleSid@CSidResolver@@AAEJPBGPAXKPAPAG@Z @ 0x6996E19E
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UAGJPBG0KPAPAG@Z @ 0x6996E010 (-ResolveStringSid@CSidResolver@@UAGJPBG0KPAPAG@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAXKPAPAG@Z @ 0x6996E2A7 (-_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AAEJPAXKPAPAG@Z @ 0x69AD8129 (-_CheckAndConvertToStringSid@CSidResolver@@AAEJPAXKPAPAG@Z.c)
 */

int __thiscall CSidResolver::_ResolveSingleSid(
        CSidResolver *this,
        PCWSTR SourceString,
        void *a3,
        unsigned int a4,
        unsigned __int16 **ppwsz)
{
  _UNICODE_STRING *p_DestinationString; // edx
  NTSTATUS v6; // eax
  void *v7; // ecx
  int UserNameFromLsaStructures; // esi
  int v9; // ecx
  PVOID PolicyHandle; // [esp+10h] [ebp-44h] BYREF
  PSID Sids; // [esp+14h] [ebp-40h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [esp+18h] [ebp-3Ch] BYREF
  PLSA_TRANSLATED_NAME Names; // [esp+1Ch] [ebp-38h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [esp+20h] [ebp-34h] BYREF
  _UNICODE_STRING DestinationString; // [esp+38h] [ebp-1Ch] BYREF
  _BYTE v18[16]; // [esp+40h] [ebp-14h] BYREF

  Sids = a3;
  if ( ppwsz )
    *ppwsz = 0;
  p_DestinationString = 0;
  if ( SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    p_DestinationString = &DestinationString;
  }
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v6 = LsaOpenPolicy(p_DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  UserNameFromLsaStructures = v6 | 0x10000000;
  if ( v6 < 0 )
    goto LABEL_18;
  Names = 0;
  ReferencedDomains = 0;
  if ( (byte_69D46942 & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)v7,
      (const EVENT_DESCRIPTOR *)ResolveUserNames_SingleSidToNameLookup_Start,
      (int)v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  UserNameFromLsaStructures = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
  if ( (byte_69D46942 & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      (const EVENT_DESCRIPTOR *)ResolveUserNames_SingleSidToNameLookup_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v18);
  if ( UserNameFromLsaStructures >= 0 || UserNameFromLsaStructures == -805306253 )
  {
    UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                  this,
                                  Names,
                                  ReferencedDomains,
                                  Sids,
                                  a4,
                                  ppwsz);
    if ( UserNameFromLsaStructures >= 0 )
      UserNameFromLsaStructures = 0;
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
  }
  LsaClose(PolicyHandle);
  if ( UserNameFromLsaStructures < 0 )
  {
LABEL_18:
    if ( (a4 & 0x10000000) != 0 )
      UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v7, Sids, (unsigned int)v7, ppwsz);
    if ( UserNameFromLsaStructures >= 0 )
      return 1;
  }
  return UserNameFromLsaStructures;
}
