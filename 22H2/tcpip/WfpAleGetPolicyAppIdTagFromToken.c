/*
 * XREFs of WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A59AC
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00113E4 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     RtlUnicodeStringCatString @ 0x1C00A5538 (RtlUnicodeStringCatString.c)
 *     RtlUnicodeStringCopyString @ 0x1C00A55B4 (RtlUnicodeStringCopyString.c)
 *     WfpAleFree @ 0x1C00A590C (WfpAleFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall WfpAleGetPolicyAppIdTagFromToken(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  PUNICODE_STRING v4; // rbx
  USHORT v5; // r14
  int v6; // r12d
  __int64 v7; // rax
  PSLIST_ENTRY v8; // rsi
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  const UNICODE_STRING *v17; // r15
  unsigned int v18; // r12d
  int v19; // r13d
  USHORT Length; // ax
  PWCH *p_Buffer; // r15
  size_t v22; // r8
  int v23; // r13d
  unsigned int v24; // r12d
  __int64 v25; // r14
  int v26; // eax
  NTSTATUS v27; // eax
  __int64 v28; // rcx
  const char *v29; // rdx
  _SLIST_ENTRY *Buffer; // r8
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-20h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  PSLIST_ENTRY ListEntry[2]; // [rsp+40h] [rbp-10h] BYREF
  int v36; // [rsp+A0h] [rbp+50h]
  int v37; // [rsp+A8h] [rbp+58h]
  int v38; // [rsp+A8h] [rbp+58h]

  v2 = a2;
  ListEntry[0] = 0LL;
  v4 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = WfpAllocateFromPerProcessorLookasideList(allAttributesLookasideList, ListEntry);
  v8 = ListEntry[0];
  v9 = v7;
  if ( !v7 )
  {
    v6 = 1;
    v36 = 1;
    memset(ListEntry[0], 0, 0x800uLL);
    v10 = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, v8, 2048, &NumberOfBytes);
    if ( v10 == -1073741789 )
    {
      v11 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v12 = *(_DWORD *)allAttributesLookasideList - 1;
      if ( v11 < *(_DWORD *)allAttributesLookasideList )
        v12 = v11;
      v13 = *(_QWORD *)(*(_QWORD *)(allAttributesLookasideList + 32) + 8LL * v12);
      if ( !*(_BYTE *)(v13 + 112) )
        PplpLazyInitializeLookasideList(allAttributesLookasideList, v13);
      ++*(_DWORD *)(v13 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, ListEntry[0]);
      }
      else
      {
        ++*(_DWORD *)(v13 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v13 + 56))(ListEntry[0], v13);
      }
      v6 = 0;
      v36 = 0;
      v14 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 0x61616C41u, ListEntry);
      v8 = ListEntry[0];
      v9 = v14;
      if ( v14 )
        goto LABEL_13;
      v15 = SeQuerySecurityAttributesToken(a1, 0LL, 0LL, ListEntry[0], NumberOfBytes, &NumberOfBytes);
      if ( v15 )
      {
        v9 = WfpReportSysErrorAsNtStatus(v16, (int)"SeQuerySecurityAttributesToken", v15);
LABEL_13:
        v4 = DestinationString;
        goto LABEL_52;
      }
      v4 = DestinationString;
    }
    else if ( v10 < 0 )
    {
      v9 = WfpReportSysErrorAsNtStatus(0LL, (int)"SeQuerySecurityAttributesToken", v10);
      goto LABEL_52;
    }
    if ( !HIDWORD(v8->Next) )
      goto LABEL_52;
    v17 = (const UNICODE_STRING *)*((_QWORD *)&v8->Next + 1);
    v18 = 0;
    v19 = 0;
    do
    {
      if ( v17[1].Length == 3 && RtlPrefixUnicodeString(&AlePolicyAppIdAttributeNamePrefix, v17, 1u) )
      {
        Length = v17->Length;
        if ( v5 )
          v5 += Length - 26;
        else
          v5 = Length - 26;
        ++v19;
      }
      else
      {
        v17->Length = 0;
      }
      ++v18;
      v17 = (const UNICODE_STRING *)((char *)v17 + 40);
    }
    while ( v18 < HIDWORD(v8->Next) );
    v4 = DestinationString;
    v37 = v19;
    v2 = a2;
    if ( !v5 )
      goto LABEL_51;
    if ( v5 >= 0x400u )
    {
      v9 = WfpPoolAllocNonPaged(0x10uLL, 0x50706C41u, &DestinationString);
      if ( !v9 )
      {
        v4 = DestinationString;
        p_Buffer = &DestinationString->Buffer;
        *(_QWORD *)&DestinationString->Length = 0LL;
        v9 = WfpPoolAllocNonPaged(v5, 0x50706C41u, p_Buffer);
        if ( !v9 )
        {
          v22 = v5;
          goto LABEL_35;
        }
LABEL_51:
        v6 = v36;
        goto LABEL_52;
      }
    }
    else
    {
      v9 = WfpAllocateFromPerProcessorLookasideList(tagsLookasideList, (PSLIST_ENTRY *)&DestinationString);
      if ( !v9 )
      {
        *(_DWORD *)(a2 + 28) |= 0x10u;
        v4 = DestinationString;
        *(_QWORD *)&DestinationString->Length = 0LL;
        p_Buffer = &v4->Buffer;
        v9 = WfpAllocateFromPerProcessorLookasideList(tagsLookasideList, (PSLIST_ENTRY *)&v4->Buffer);
        if ( !v9 )
        {
          v22 = v5;
LABEL_35:
          memset(*p_Buffer, 0, v22);
          v4->Length = v5 - 2;
          v23 = 1;
          v4->MaximumLength = v5;
          v24 = 0;
          v25 = *((_QWORD *)&v8->Next + 1);
          if ( HIDWORD(v8->Next) )
          {
            v26 = v37;
            do
            {
              if ( !v26 )
                break;
              if ( *(_WORD *)v25 )
              {
                v38 = v26 - 1;
                if ( v23 )
                {
                  v27 = RtlUnicodeStringCopyString(v4, (NTSTRSAFE_PCWSTR)(*(_QWORD *)(v25 + 8) + 28LL));
                  v28 = 0LL;
                  if ( v27 )
                  {
                    v29 = "RtlUnicodeStringCopyString";
LABEL_48:
                    v2 = a2;
                    v9 = WfpReportSysErrorAsNtStatus(v28, (int)v29, v27);
                    goto LABEL_51;
                  }
                  v23 = 0;
                }
                else
                {
                  v27 = RtlUnicodeStringCatString(v4, L",");
                  if ( v27
                    || (v27 = RtlUnicodeStringCatString(v4, (NTSTRSAFE_PCWSTR)(*(_QWORD *)(v25 + 8) + 28LL)),
                        v28 = 0LL,
                        v27) )
                  {
                    v29 = "RtlUnicodeStringCatString";
                    goto LABEL_48;
                  }
                }
                v26 = v38;
              }
              ++v24;
              v25 += 40LL;
            }
            while ( v24 < HIDWORD(v8->Next) );
          }
          v2 = a2;
          (*p_Buffer)[(unsigned __int64)v4->Length >> 1] = 0;
          *(_WORD *)(a2 + 184) = v4->Length;
          *(_WORD *)(a2 + 186) = v4->MaximumLength;
          *(_QWORD *)(a2 + 192) = *p_Buffer;
          *p_Buffer = 0LL;
          goto LABEL_51;
        }
        goto LABEL_51;
      }
    }
    v4 = DestinationString;
    goto LABEL_51;
  }
LABEL_52:
  if ( v8 )
    WfpAleFree(v6, allAttributesLookasideList, v8);
  if ( v4 )
  {
    Buffer = (_SLIST_ENTRY *)v4->Buffer;
    if ( Buffer )
      WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, Buffer);
    WfpAleFree((*(_DWORD *)(v2 + 28) >> 4) & 1, tagsLookasideList, (_SLIST_ENTRY *)v4);
  }
  return v9;
}
