/*
 * XREFs of ?ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z @ 0x69AD7B30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOMAIN_LIST@@PAXKPAPAG@Z @ 0x6996E2A7 (-_GetUserNameFromLsaStructures@CSidResolver@@AAEJPAU_LSA_TRANSLATED_NAME@@PAU_LSA_REFERENCED_DOM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AAEJPAXKPAPAG@Z @ 0x69AD8129 (-_CheckAndConvertToStringSid@CSidResolver@@AAEJPAXKPAPAG@Z.c)
 *     _FreeResolvedUserNameList@4 @ 0x69AD8718 (_FreeResolvedUserNameList@4.c)
 */

int __userpurge CSidResolver::ResolveSids@<eax>(
        void **a1@<ebx>,
        int a2@<esi>,
        CSidResolver *this,
        const unsigned __int16 *a4,
        ULONG Count,
        struct _SID **a6,
        unsigned int a7,
        unsigned __int16 ***a8)
{
  int UserNameFromLsaStructures; // ebx
  unsigned __int16 **v9; // esi
  int v10; // eax
  NTSTATUS v11; // eax
  int v12; // ecx
  int v13; // ecx
  NTSTATUS v14; // edi
  unsigned int v15; // ecx
  BOOL v16; // eax
  unsigned __int16 **v17; // edi
  int v18; // edx
  void *v19; // ecx
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // eax
  signed int LastError; // eax
  LPVOID v22; // ecx
  int v23; // ecx
  size_t v25; // [esp-Ch] [ebp-78h]
  const WCHAR *v26; // [esp-Ch] [ebp-78h]
  void **v27; // [esp-4h] [ebp-70h]
  unsigned int *v28; // [esp+0h] [ebp-6Ch]
  int v29; // [esp+Ch] [ebp-60h]
  unsigned int v30; // [esp+10h] [ebp-5Ch]
  void *v31; // [esp+18h] [ebp-54h] BYREF
  unsigned int v32; // [esp+1Ch] [ebp-50h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-4Ch] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [esp+24h] [ebp-48h] BYREF
  PLSA_TRANSLATED_NAME Names; // [esp+28h] [ebp-44h] BYREF
  PCWSTR SourceString; // [esp+2Ch] [ebp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [esp+30h] [ebp-3Ch] BYREF
  _UNICODE_STRING DestinationString; // [esp+48h] [ebp-24h] BYREF
  int Buf2; // [esp+50h] [ebp-1Ch] BYREF
  __int16 v40; // [esp+54h] [ebp-18h]
  _BYTE v41[16]; // [esp+58h] [ebp-14h] BYREF

  *a8 = 0;
  SourceString = a4;
  if ( !Count || !a6 || (a7 & 0xEFFFFFF8) != 0 )
    return -2147024809;
  if ( (byte_69D46942 & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a8,
      (const EVENT_DESCRIPTOR *)ResolveUserNames_ResolveSids_Start,
      (int)a8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v41);
  v27 = a1;
  UserNameFromLsaStructures = ULongLongToULong(8LL * Count, (unsigned int *)&v31);
  if ( UserNameFromLsaStructures >= 0 )
    UserNameFromLsaStructures = ULongAdd(4, (unsigned int)v31, (int *)&v31, (unsigned int)v27, v28);
  HIDWORD(v25) = a2;
  v9 = 0;
  v30 = 0;
  v32 = 0;
  if ( UserNameFromLsaStructures >= 0 )
  {
    v10 = CTCoAllocPolicy::Alloc((IMalloc *)1, 0, __PAIR64__(&v32, (unsigned int)v31), HIDWORD(v25), v27);
    v9 = (unsigned __int16 **)v32;
    UserNameFromLsaStructures = v10;
    v30 = v32;
    if ( v10 >= 0 )
    {
      v26 = SourceString;
      *(_DWORD *)v32 = Count;
      if ( !RtlCreateUnicodeString(&DestinationString, v26) )
        UserNameFromLsaStructures = -2147024882;
    }
  }
  v31 = 0;
  if ( UserNameFromLsaStructures < 0 )
    goto LABEL_39;
  Names = 0;
  ReferencedDomains = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v11 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, (PLSA_HANDLE)&SourceString);
  UserNameFromLsaStructures = v11 | 0x10000000;
  if ( v11 >= 0 )
  {
    if ( (byte_69D46942 & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v12,
        (const EVENT_DESCRIPTOR *)ResolveUserNames_MultipleSidsToNamesLookup_Start,
        v12,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v41);
    v14 = LsaLookupSids((LSA_HANDLE)SourceString, Count, (PSID *)a6, &ReferencedDomains, &Names) | 0x10000000;
    UserNameFromLsaStructures = v14;
    if ( (byte_69D46942 & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v13,
        (const EVENT_DESCRIPTOR *)ResolveUserNames_MultipleSidsToNamesLookup_Stop,
        v13,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v41);
    if ( v14 >= 0 || v14 == -805306253 )
    {
      v15 = 0;
      v32 = 0;
      v16 = v14 >= 0;
      v17 = v9 + 2;
      UserNameFromLsaStructures = 0;
      v31 = (void *)v16;
      v18 = 0;
      v29 = 0;
      do
      {
        if ( v15 >= Count )
          break;
        UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                      (CSidResolver *)((char *)this - 4),
                                      (const unsigned __int16 *)a6,
                                      (PLSA_TRANSLATED_NAME)((char *)Names + v18),
                                      ReferencedDomains,
                                      a6[v15],
                                      a7,
                                      v17);
        if ( UserNameFromLsaStructures < 0 )
        {
          v31 = 0;
          *(v17 - 1) = 0;
          if ( (a7 & 0x10000000) != 0 )
          {
            UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v19, a6[v32], (unsigned int)v19, v17);
            if ( UserNameFromLsaStructures < 0 )
              *v17 = 0;
          }
        }
        else
        {
          *(v17 - 1) = (unsigned __int16 *)1;
          Buf2 = 0;
          v40 = 2816;
          SidIdentifierAuthority = GetSidIdentifierAuthority(a6[v32]);
          if ( SidIdentifierAuthority )
          {
            LODWORD(v25) = 6;
            if ( !memcmp(SidIdentifierAuthority, &Buf2, v25) )
            {
              UserNameFromLsaStructures = CoCreateInstance(
                                            &CLSID_OnlineIdFilter,
                                            0,
                                            1u,
                                            &_GUID_e6496873_6ddc_4709_8785_1a5b3267843b,
                                            &ppv);
              if ( UserNameFromLsaStructures >= 0 )
              {
                CoTaskMemFree(*v17);
                v22 = ppv;
                *v17 = 0;
                UserNameFromLsaStructures = (*(int (__thiscall **)(_DWORD, LPVOID, struct _SID *, unsigned __int16 **))(*(_DWORD *)v22 + 28))(
                                              *(_DWORD *)(*(_DWORD *)v22 + 28),
                                              v22,
                                              a6[v32],
                                              v17);
                (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
                if ( UserNameFromLsaStructures < 0 )
                {
                  if ( UserNameFromLsaStructures == -2147023728 )
                  {
                    UserNameFromLsaStructures = 0;
                  }
                  else
                  {
                    v31 = 0;
                    *(v17 - 1) = 0;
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
        v17 += 2;
        v15 = v32 + 1;
        v18 = v29 + 16;
        ++v32;
        v29 += 16;
      }
      while ( UserNameFromLsaStructures >= 0 );
      v9 = (unsigned __int16 **)v30;
    }
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
    LsaClose((LSA_HANDLE)SourceString);
  }
  RtlFreeUnicodeString(&DestinationString);
  if ( UserNameFromLsaStructures < 0 )
  {
LABEL_39:
    FreeResolvedUserNameList(v9);
    v9 = 0;
  }
  *a8 = v9;
  if ( (byte_69D46942 & 4) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v23,
      (const EVENT_DESCRIPTOR *)ResolveUserNames_ResolveSids_Stop,
      v23,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v41);
  if ( UserNameFromLsaStructures >= 0 )
    return v31 == 0;
  return UserNameFromLsaStructures;
}
