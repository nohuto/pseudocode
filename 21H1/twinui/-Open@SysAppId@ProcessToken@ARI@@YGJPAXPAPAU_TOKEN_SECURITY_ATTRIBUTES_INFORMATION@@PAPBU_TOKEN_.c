/*
 * XREFs of ?Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PA_N@Z @ 0x100B6FB0
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100B6B1A (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YGPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@I@Z @ 0x100B7094 (--$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YGPAU_TOKEN_SECURITY_ATTRIBUTES_INFOR.c)
 *     _memset @ 0x10127BEE (_memset.c)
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
  _DWORD *v9; // eax
  _DWORD *v10; // esi
  int v11; // eax
  unsigned int v12; // edi
  int v13; // ebx
  ULONG v14; // edi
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
    v9 = (_DWORD *)ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>((unsigned int *)ReturnLength);
    v10 = v9;
    if ( v9 )
    {
      LODWORD(v17) = ReturnLength;
      memset(v9, 0, v17);
      v11 = NtQueryInformationToken(a2, TokenSecurityAttributes, v10, ReturnLength, &ReturnLength);
      if ( v11 < 0 )
      {
        v14 = RtlNtStatusToDosErrorNoTeb(v11);
      }
      else if ( v10[1] && (RtlInitUnicodeString(&DestinationString, L"WIN://SYSAPPID"), v12 = 0, v10[1]) )
      {
        v13 = 0;
        while ( 1 )
        {
          v20 = (PCUNICODE_STRING)(v13 + v10[2]);
          if ( !RtlCompareUnicodeString(&DestinationString, v20, 1u) )
            break;
          ++v12;
          v13 += 24;
          if ( v12 >= v10[1] )
            goto LABEL_9;
        }
        *(_DWORD *)this = v20;
        v16 = v10;
        v10 = 0;
        v14 = 0;
        *v19 = v16;
      }
      else
      {
LABEL_9:
        v14 = 1168;
      }
    }
    else
    {
      v14 = 8;
    }
    if ( v10 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v14;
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
