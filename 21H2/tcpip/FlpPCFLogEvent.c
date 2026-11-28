/*
 * XREFs of FlpPCFLogEvent @ 0x1C01A1334
 * Callers:
 *     FlpMulticastListSet @ 0x1C008CB68 (FlpMulticastListSet.c)
 *     Fl8pPCFInitializeInterface @ 0x1C019D330 (Fl8pPCFInitializeInterface.c)
 *     Fl8pPCFSetARPFilter @ 0x1C019D8D8 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C019DA50 (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C019DC0C (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     FlpPCFClearFilter @ 0x1C01A1274 (FlpPCFClearFilter.c)
 * Callees:
 *     FL_DLADDRESS_TO_STRING @ 0x1C019D13C (FL_DLADDRESS_TO_STRING.c)
 *     RtlStringCchPrintfExW @ 0x1C01A3548 (RtlStringCchPrintfExW.c)
 */

void __fastcall FlpPCFLogEvent(__int64 a1, int a2, int a3, unsigned int a4)
{
  __int64 v4; // rax
  __int16 v9; // r14
  __int64 v10; // r15
  unsigned __int64 v11; // rax
  char *ErrorLogEntry; // rax
  char *v13; // rdi
  unsigned int v14; // r8d
  char *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  __int16 v18; // r8
  const wchar_t *pszFormat; // rax
  wchar_t *v20; // rcx
  size_t v21; // rdx
  int v22; // esi
  __int64 v23; // [rsp+30h] [rbp-20h]
  size_t pcchRemaining; // [rsp+40h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+48h] [rbp-8h] BYREF

  v4 = 34LL;
  v9 = 3;
  if ( a2 == -2147479358 )
  {
    v4 = 46LL;
    v9 = 5;
    goto LABEL_8;
  }
  if ( a2 == -2147479356 )
  {
    v4 = 40LL;
    goto LABEL_5;
  }
  v10 = 34LL;
  if ( a2 == -1073737530 )
  {
    v4 = 45LL;
LABEL_5:
    v9 = 4;
LABEL_8:
    v10 = v4;
  }
  v11 = 2 * v4 + 48;
  if ( v11 <= 0xF0 )
  {
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(FlpDeviceObject, v11);
    v13 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_WORD *)ErrorLogEntry + 2) = v9;
      v14 = 6;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      v15 = ErrorLogEntry + 48;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      *((_WORD *)ErrorLogEntry + 3) = 48;
      if ( *(_BYTE *)(a1 + 986) < 6u )
        v14 = *(unsigned __int8 *)(a1 + 986);
      v16 = (unsigned int)FL_DLADDRESS_TO_STRING((__int64)(ErrorLogEntry + 48), (_BYTE *)(a1 + 1300), v14);
      v17 = *(_QWORD *)(a1 + 32);
      pcchRemaining = v10 - v16;
      v18 = *(_WORD *)(v17 + 92);
      ppszDestEnd = (NTSTRSAFE_PWSTR)&v15[2 * v16];
      pszFormat = L"IPv4";
      if ( v18 != 2 )
        pszFormat = L"IPv6";
      RtlStringCchPrintfExW((NTSTRSAFE_PWSTR)&v15[2 * v16], v10 - v16, &ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
      ++ppszDestEnd;
      --pcchRemaining;
      RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining, &ppszDestEnd, &pcchRemaining, 0x800u, L"0x%08lx", a3);
      v20 = ppszDestEnd + 1;
      v21 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( a2 == -2147479358 )
      {
        v22 = 99999;
        if ( a4 >= 0x1869F )
          a4 = 99999;
        LODWORD(v23) = a4;
        RtlStringCchPrintfExW(v20, v21, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v23);
        v20 = ppszDestEnd + 1;
        v21 = pcchRemaining - 1;
        if ( *(_DWORD *)(a1 + 224) < 0x1869Fu )
          v22 = *(_DWORD *)(a1 + 224);
        LODWORD(v23) = v22;
      }
      else
      {
        if ( a2 == -2147479356 )
        {
          if ( a4 >= 0x1869F )
            a4 = 99999;
        }
        else if ( a2 != -1073737530 )
        {
LABEL_28:
          IoWriteErrorLogEntry(v13);
          return;
        }
        LODWORD(v23) = a4;
      }
      RtlStringCchPrintfExW(v20, v21, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v23);
      goto LABEL_28;
    }
  }
}
