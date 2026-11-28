/*
 * XREFs of ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x1802CF0B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x1802CF964 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x1802D0038 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     FreeResolvedUserNameList @ 0x1802D05D4 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall CSidResolver::ResolveSids(
        CSidResolver *this,
        const unsigned __int16 *a2,
        __int64 a3,
        PSID *a4,
        unsigned int a5,
        struct _RESOLVED_USERNAME_LIST **a6)
{
  struct _RESOLVED_USERNAME_LIST **v6; // r13
  unsigned int v7; // ebx
  __int64 v8; // r12
  SIZE_T v11; // r8
  void *v12; // rcx
  char *v13; // rsi
  unsigned int v14; // eax
  signed int UserNameFromLsaStructures; // edi
  int v16; // eax
  BOOL v17; // r14d
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r15d
  unsigned int v24; // r13d
  __int64 v25; // r15
  CSidResolver *v26; // rcx
  unsigned int v27; // r8d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v30; // ecx
  LPVOID v31; // rcx
  unsigned __int16 **v32; // r15
  __int64 v33; // rcx
  __int64 v34; // r8
  int v37; // [rsp+38h] [rbp-A1h]
  PLSA_TRANSLATED_NAME Names; // [rsp+48h] [rbp-91h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+50h] [rbp-89h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-81h] BYREF
  PVOID PolicyHandle; // [rsp+60h] [rbp-79h] BYREF
  void *v43; // [rsp+68h] [rbp-71h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-59h] BYREF
  unsigned __int16 **v46[2]; // [rsp+B0h] [rbp-29h] BYREF
  struct _RESOLVED_USERNAME_LIST **v47; // [rsp+C0h] [rbp-19h] BYREF

  v6 = a6;
  v7 = 0;
  v8 = (unsigned int)a3;
  v37 = a3;
  *a6 = 0LL;
  v47 = a6;
  if ( !(_DWORD)a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ResolveUserNames_ResolveSids_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v46);
  v11 = 0xFFFFFFFFLL;
  v12 = (void *)(16 * v8);
  v13 = 0LL;
  if ( (unsigned __int64)(16 * v8) > 0xFFFFFFFF )
  {
    UserNameFromLsaStructures = -2147024362;
    v17 = 0;
  }
  else
  {
    v14 = (_DWORD)v12 + 8;
    v43 = 0LL;
    if ( (int)v12 + 8 >= (unsigned int)v12 )
      v11 = v14;
    UserNameFromLsaStructures = v14 < (unsigned int)v12 ? 0x80070216 : 0;
    if ( v14 >= (unsigned int)v12 )
    {
      v16 = CTCoAllocPolicy::Alloc(v12, 1, v11, &v43);
      v13 = (char *)v43;
      UserNameFromLsaStructures = v16;
      if ( v16 >= 0 )
      {
        *(_DWORD *)v43 = v8;
        if ( !RtlCreateUnicodeString(&DestinationString, a2) )
          UserNameFromLsaStructures = -2147024882;
      }
    }
    v17 = 0;
    if ( UserNameFromLsaStructures >= 0 )
    {
      Names = 0LL;
      ReferencedDomains = 0LL;
      memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
      v18 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
      UserNameFromLsaStructures = v18 | 0x10000000;
      if ( v18 >= 0 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v19,
            &ResolveUserNames_MultipleSidsToNamesLookup_Start,
            v20,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v46);
        v23 = LsaLookupSids(PolicyHandle, v8, a4, &ReferencedDomains, &Names) | 0x10000000;
        UserNameFromLsaStructures = v23;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v21,
            &ResolveUserNames_MultipleSidsToNamesLookup_Stop,
            v22,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v46);
        if ( (int)(v23 + 0x80000000) < 0 || v23 == -805306253 )
        {
          UserNameFromLsaStructures = 0;
          v24 = 0;
          v17 = v23 >= 0;
          do
          {
            if ( v24 >= (unsigned int)v8 )
              break;
            v25 = 16LL * v24;
            v46[0] = (unsigned __int16 **)&v13[v25 + 16];
            UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                          (CSidResolver *)((char *)this - 8),
                                          &Names[v24],
                                          ReferencedDomains,
                                          a4[v24],
                                          a5,
                                          v46[0]);
            if ( UserNameFromLsaStructures < 0 )
            {
              v17 = 0;
              *(_DWORD *)&v13[v25 + 8] = 0;
              if ( (a5 & 0x10000000) != 0 )
              {
                v32 = v46[0];
                UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v26, a4[v24], v27, v46[0]);
                if ( UserNameFromLsaStructures < 0 )
                  *v32 = 0LL;
              }
            }
            else
            {
              *(_DWORD *)&v13[v25 + 8] = 1;
              LODWORD(v43) = 0;
              WORD2(v43) = 2816;
              SidIdentifierAuthority = GetSidIdentifierAuthority(a4[v24]);
              if ( SidIdentifierAuthority )
              {
                v30 = *(_DWORD *)SidIdentifierAuthority->Value - (_DWORD)v43;
                if ( *(_DWORD *)SidIdentifierAuthority->Value == (_DWORD)v43 )
                  v30 = *(unsigned __int16 *)&SidIdentifierAuthority->Value[4] - WORD2(v43);
                if ( !v30 )
                {
                  UserNameFromLsaStructures = CoCreateInstance(
                                                &CLSID_OnlineIdFilter,
                                                0LL,
                                                1u,
                                                &GUID_e6496873_6ddc_4709_8785_1a5b3267843b,
                                                &ppv);
                  if ( UserNameFromLsaStructures >= 0 )
                  {
                    CoTaskMemFree(*(LPVOID *)&v13[v25 + 16]);
                    v31 = ppv;
                    *(_QWORD *)&v13[v25 + 16] = 0LL;
                    UserNameFromLsaStructures = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)v31 + 56LL))(
                                                  v31,
                                                  a4[v24],
                                                  &v13[v25 + 16]);
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                    if ( UserNameFromLsaStructures < 0 )
                    {
                      if ( UserNameFromLsaStructures == -2147023728 )
                      {
                        UserNameFromLsaStructures = 0;
                      }
                      else
                      {
                        v17 = 0;
                        *(_DWORD *)&v13[v25 + 8] = 0;
                      }
                    }
                  }
                }
              }
              else
              {
                LastError = GetLastError();
                UserNameFromLsaStructures = LastError;
                if ( LastError > 0 )
                  UserNameFromLsaStructures = (unsigned __int16)LastError | 0x80070000;
              }
            }
            LODWORD(v8) = v37;
            ++v24;
          }
          while ( UserNameFromLsaStructures >= 0 );
          v6 = v47;
        }
        LsaFreeMemory(Names);
        LsaFreeMemory(ReferencedDomains);
        LsaClose(PolicyHandle);
      }
      RtlFreeUnicodeString(&DestinationString);
      if ( UserNameFromLsaStructures >= 0 )
        goto LABEL_45;
    }
  }
  FreeResolvedUserNameList(v13);
  v13 = 0LL;
LABEL_45:
  *v6 = (struct _RESOLVED_USERNAME_LIST *)v13;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v33,
      &ResolveUserNames_ResolveSids_Stop,
      v34,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v47);
  if ( UserNameFromLsaStructures < 0 )
    return (unsigned int)UserNameFromLsaStructures;
  else
    LOBYTE(v7) = !v17;
  return v7;
}
