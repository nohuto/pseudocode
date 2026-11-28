/*
 * XREFs of ?_GetUserName@CSidResolver@@AAEJPAG0PAXKPAPAG@Z @ 0x6996E3CD
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAXKPAPAG@Z @ 0x6996E2A7 (-_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOM.c)
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YGHXZ @ 0x698A8AA6 (-IsOS_OS_DOMAINMEMBER@@YGHXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_IsBuiltinSid@CSidResolver@@AAEHPAX@Z @ 0x6996E4D1 (-_IsBuiltinSid@CSidResolver@@AAEHPAX@Z.c)
 *     ?_IsEveryoneSID@CSidResolver@@AAEHPAX@Z @ 0x6996E505 (-_IsEveryoneSID@CSidResolver@@AAEHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsGuestAccountEnabled@@YGHK@Z @ 0x69AD79E0 (-IsGuestAccountEnabled@@YGHK@Z.c)
 *     ?SHIsCurrentAccountDomainUser@@YG_NXZ @ 0x69AD7EC3 (-SHIsCurrentAccountDomainUser@@YG_NXZ.c)
 *     ?_IsHomeGroupSID@CSidResolver@@AAEHPAX@Z @ 0x69AD866E (-_IsHomeGroupSID@CSidResolver@@AAEHPAX@Z.c)
 */

HRESULT __userpurge CSidResolver::_GetUserName@<eax>(
        PSID *this@<ecx>,
        unsigned int a2@<esi>,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        PSID pSid1,
        unsigned int a6,
        unsigned __int16 **a7)
{
  int v8; // esi
  int v9; // ecx
  unsigned int v10; // eax
  unsigned __int16 *v11; // ebx
  int v13; // ecx
  BOOL v14; // edi
  unsigned __int16 *v15; // ebx
  signed int LastError; // eax
  bool v17; // sf
  unsigned int v18; // [esp-4h] [ebp-44Ch]
  const unsigned __int16 *v19; // [esp+0h] [ebp-448h]
  BOOL v20; // [esp+18h] [ebp-430h]
  LPBYTE bufptr; // [esp+1Ch] [ebp-42Ch] BYREF
  LPCWSTR username; // [esp+20h] [ebp-428h] BYREF
  _BYTE v23[16]; // [esp+24h] [ebp-424h] BYREF
  WCHAR psz[260]; // [esp+34h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+23Ch] [ebp-20Ch] BYREF

  username = a3;
  if ( a7 )
    *a7 = 0;
  if ( (a6 & 0xEFFFFFF8) == 0 )
  {
    psz[0] = 0;
    v18 = a2;
    v8 = 0;
    v20 = CSidResolver::_IsBuiltinSid((CSidResolver *)this, pSid1) || EqualSid(pSid1, this[5]);
    v10 = a6 & 6;
    if ( (a6 & 6) == 0 )
      goto LABEL_8;
    if ( (byte_69D46942 & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v9,
        (const EVENT_DESCRIPTOR *)ResolveUserNames_FriendlyNameLookup_Start,
        v9,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v23);
    v8 = -2147467259;
    if ( (!CSidResolver::_IsHomeGroupSID((CSidResolver *)this, pSid1) || !LoadStringW(g_hinst, 0x230Eu, Buffer, 260))
      && (!CSidResolver::_IsEveryoneSID((CSidResolver *)this, pSid1)
       || !IsOS_OS_DOMAINMEMBER()
       || IsGuestAccountEnabled(v18)
       || !LoadStringW(g_hinst, 0x230Cu, Buffer, 260)) )
    {
      v15 = (unsigned __int16 *)username;
      if ( !NetUserGetInfo(0, username, 2u, &bufptr) && bufptr )
      {
        v8 = StringCchCopyW(260, (char *)Buffer, *((unsigned __int16 **)bufptr + 9), v18, v19);
        if ( !Buffer[0] )
          v8 = StringCchCopyW(260, (char *)Buffer, v15, v18, v19);
        NetApiBufferFree(bufptr);
        goto LABEL_48;
      }
      if ( !IsOS_OS_DOMAINMEMBER() || !SHIsCurrentAccountDomainUser() )
      {
LABEL_49:
        v14 = v20;
        if ( v20 )
          v8 = StringCchCopyW(260, (char *)Buffer, v15, v18, v19);
        goto LABEL_26;
      }
      username = (LPCWSTR)260;
      if ( !TranslateNameW(a4, NameSamCompatible, NameDisplay, Buffer, (PULONG)&username) )
      {
        LastError = GetLastError();
        v17 = LastError < 0;
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
          v17 = LastError < 0;
        }
        if ( !v17 )
          goto LABEL_49;
        v8 = LastError;
LABEL_48:
        if ( v8 < 0 )
          goto LABEL_49;
LABEL_25:
        v14 = v20;
LABEL_26:
        if ( (byte_69D46942 & 4) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v13,
            (const EVENT_DESCRIPTOR *)ResolveUserNames_FriendlyNameLookup_Stop,
            v13,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v23);
        if ( v8 >= 0 )
        {
          if ( !v14 && (a6 & 4) != 0 )
          {
            v11 = a4;
            v8 = StringCchPrintfW(0, psz, 260, L"%s (%s)", Buffer, a4);
            v10 = a6 & 6;
LABEL_9:
            if ( (a6 & 1) != 0 )
            {
              if ( v10 && v8 >= 0 )
                goto LABEL_13;
              v8 = StringCchCopyW(260, (char *)psz, v11, v18, v19);
            }
            if ( v8 < 0 )
              return v8;
LABEL_13:
            if ( a7 )
              return SHStrDupW(psz, a7);
            return v8;
          }
          v8 = StringCchCopyW(260, (char *)psz, Buffer, v18, v19);
        }
        v10 = a6 & 6;
LABEL_8:
        v11 = a4;
        goto LABEL_9;
      }
    }
    v8 = 0;
    goto LABEL_25;
  }
  return -2147024809;
}
