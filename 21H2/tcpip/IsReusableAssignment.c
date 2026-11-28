/*
 * XREFs of IsReusableAssignment @ 0x1C009C024
 * Callers:
 *     InetAcquirePort @ 0x1C002B778 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00F3D78 (SelectPortFromRange.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C009BDC4 (QueryPortEndpointLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     CheckAddressesForPortReusability @ 0x1C00F1C90 (CheckAddressesForPortReusability.c)
 *     RtlStringCbPrintfW @ 0x1C00F3CF0 (RtlStringCbPrintfW.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        int a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        unsigned __int16 a8,
        __int64 a9,
        struct _KLOCK_QUEUE_HANDLE *LockHandle)
{
  int v12; // eax
  __int64 result; // rax
  __int64 v14; // rbx
  __int64 PortEndpointLocalAddress; // rsi
  int v16; // ecx
  __int64 v17; // rdx
  void *v18; // rdi
  NTSTATUS v19; // eax
  BOOLEAN v20; // si
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  _BYTE v23[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v24; // [rsp+64h] [rbp-9Ch]
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-98h] BYREF
  NTSTATUS v26; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  PEPROCESS Process; // [rsp+88h] [rbp-78h]
  PETHREAD Thread; // [rsp+90h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v33; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v34; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t pszDest[16]; // [rsp+E8h] [rbp-18h] BYREF

  Process = a6;
  Thread = a7;
  v29 = a9;
  v12 = *a3;
  v27 = a4;
  v28 = a1;
  if ( (v12 & 1) != 0 )
    return 3221225506LL;
  if ( (a5 & 0x10) != 0 )
    return 0LL;
  v14 = *((_QWORD *)a3 + 2);
  if ( !v14 )
    return 0LL;
  while ( 1 )
  {
    v24 = 0;
    v26 = -1073741802;
    PortEndpointLocalAddress = QueryPortEndpointLocalAddress(a1, v14);
    if ( PortEndpointLocalAddress != -1 )
    {
      v16 = *(_DWORD *)((v14 & 0xFFFFFFFFFFFFFFFCuLL) + 16);
      if ( (v16 & 2) == 0 && ((a5 & 2) == 0 || (v16 & 1) == 0) )
      {
        KeReleaseInStackQueuedSpinLock(LockHandle);
        LOBYTE(v17) = v14 & 3;
        v18 = (void *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(v28 + 120))(
                        v14 & 0xFFFFFFFFFFFFFFFCuLL,
                        v17);
        v19 = CheckAddressesForPortReusability(a5, *a3 & 0x1F, a8, v24, v29, PortEndpointLocalAddress, (__int64)v18);
        v20 = 0;
        v26 = v19;
        GrantedAccess = 0;
        memset(&SubjectContext, 0, sizeof(SubjectContext));
        v23[0] = 0;
        DestinationString = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        if ( v26 == 259 )
        {
          GenericMapping = IoGetFileObjectGenericMapping();
          v20 = SeAccessCheck(v18, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v26);
        }
        else if ( v26 < 0 )
        {
          GrantedAccess = 0;
        }
        else
        {
          v20 = 1;
          GrantedAccess = 3;
        }
        RtlInitUnicodeString(&DestinationString, L"TCP/IP");
        RtlInitUnicodeString(&v34, L"InternetPort");
        RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v27);
        RtlInitUnicodeString(&v33, (PCWSTR)pszDest);
        if ( v18 )
        {
          LOBYTE(AccessStatus) = v20;
          SeOpenObjectAuditAlarmForNonObObject(
            &DestinationString,
            0LL,
            &v34,
            &v33,
            v18,
            &SubjectContext,
            3,
            GrantedAccess,
            0LL,
            AccessStatus,
            v23);
        }
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        if ( v18 )
          ObDereferenceSecurityDescriptor(v18, 1LL);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, LockHandle);
        while ( *(_DWORD *)(a2 + 8) )
          ;
        result = (unsigned int)v26;
        if ( v26 < 0 )
          break;
      }
    }
    v14 = *(_QWORD *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( !v14 )
      return 0LL;
    a1 = v28;
  }
  return result;
}
