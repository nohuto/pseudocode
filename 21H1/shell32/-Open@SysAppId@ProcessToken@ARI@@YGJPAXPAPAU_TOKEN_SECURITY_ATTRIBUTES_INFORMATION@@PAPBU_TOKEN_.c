/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PA_N@Z @ 0x69CEAF57
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEB3AD (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YGPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@I@Z @ 0x69CEAADA (--$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YGPAU_TOKEN_SECURITY_ATTRIBUTES_INFOR.c)
 */

ULONG __userpurge ARI::ProcessToken::SysAppId::Open@<eax>(
        _DWORD *a1@<edx>,
        void *a2@<ecx>,
        ARI::ProcessToken::SysAppId *this,
        void *a4,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a5,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a6,
        bool *a7)
{
  NTSTATUS v8; // eax
  _DWORD *v10; // eax
  _DWORD *v11; // esi
  ULONG v12; // edi
  int v13; // eax
  unsigned int v14; // edi
  int v15; // ebx
  _DWORD *v16; // eax
  size_t v17; // [esp-4h] [ebp-24h]
  _UNICODE_STRING DestinationString; // [esp+Ch] [ebp-14h] BYREF
  _DWORD *v19; // [esp+14h] [ebp-Ch]
  PCUNICODE_STRING v20; // [esp+18h] [ebp-8h]
  ULONG ReturnLength; // [esp+1Ch] [ebp-4h] BYREF

  v19 = a1;
  v8 = NtQueryInformationToken(a2, TokenSecurityAttributes, 0, 0, &ReturnLength);
  if ( v8 == -1073741789 )
  {
    v10 = ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>(ReturnLength);
    v11 = v10;
    if ( v10 )
    {
      LODWORD(v17) = ReturnLength;
      memset(v10, 0, v17);
      v13 = NtQueryInformationToken(a2, TokenSecurityAttributes, v11, ReturnLength, &ReturnLength);
      if ( v13 >= 0 )
      {
        if ( v11[1] && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v14 = 0, v11[1]) )
        {
          v15 = 0;
          while ( 1 )
          {
            v20 = (PCUNICODE_STRING)(v15 + v11[2]);
            if ( !RtlCompareUnicodeString(&DestinationString, v20, 1u) )
              break;
            ++v14;
            v15 += 24;
            if ( v14 >= v11[1] )
              goto LABEL_14;
          }
          *(_DWORD *)this = v20;
          v16 = v11;
          v11 = 0;
          v12 = 0;
          *v19 = v16;
        }
        else
        {
LABEL_14:
          v12 = 1168;
        }
      }
      else
      {
        v12 = RtlNtStatusToDosErrorNoTeb(v13);
      }
    }
    else
    {
      v12 = 8;
    }
    if ( v11 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    return v12;
  }
  else if ( v8 )
  {
    return RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    return 1359;
  }
}
