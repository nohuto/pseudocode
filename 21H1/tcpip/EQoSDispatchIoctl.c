/*
 * XREFs of EQoSDispatchIoctl @ 0x1C0141BB0
 * Callers:
 *     EQoSDispatchControl @ 0x1C022ADC0 (EQoSDispatchControl.c)
 * Callees:
 *     RtlStringCbLengthW @ 0x1C014200C (RtlStringCbLengthW.c)
 *     EQoSDeletePolicyOwner @ 0x1C014365C (EQoSDeletePolicyOwner.c)
 *     EQoSLookupPolicyOwner @ 0x1C01438CC (EQoSLookupPolicyOwner.c)
 *     UQoSCreatePolicyInternal @ 0x1C01472A4 (UQoSCreatePolicyInternal.c)
 *     UQoSDeletePolicyByNameInternal @ 0x1C01475DC (UQoSDeletePolicyByNameInternal.c)
 *     UQoSEnumerateAllPoliciesInternal @ 0x1C0147738 (UQoSEnumerateAllPoliciesInternal.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0147A18 (UQoSQueryPolicyByNameInternal.c)
 *     UQoSUpdatePolicyInternal @ 0x1C0147CAC (UQoSUpdatePolicyInternal.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C022B1DC (EQoSProcessPolicyChangeNotification.c)
 */

__int64 __fastcall EQoSDispatchIoctl(int a1, wchar_t *a2, unsigned int a3, _QWORD *a4, unsigned int a5, _QWORD *a6)
{
  NTSTATUS v8; // ebx
  int v9; // r12d
  WCHAR *v10; // r11
  volatile signed __int32 *v11; // rsi
  bool v12; // zf
  int v13; // edx
  int v14; // eax
  size_t pcbLength; // [rsp+38h] [rbp-39h] BYREF
  size_t v18; // [rsp+40h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-29h] BYREF
  UNICODE_STRING v20; // [rsp+58h] [rbp-19h] BYREF
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-9h] BYREF
  _UNICODE_STRING v22; // [rsp+78h] [rbp+7h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp+17h] BYREF

  switch ( a1 )
  {
    case -1065369600:
      if ( a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)EQoSProcessPolicyChangeNotification(a2, a3);
    case -1065365600:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSCreatePolicyInternal(qword_1C020AA00, 0LL, 1LL, a2, a3, 0LL);
    case -1065365596:
      if ( a3 < 0x50 || a5 )
        return (unsigned int)-1073741811;
      return (unsigned int)UQoSUpdatePolicyInternal(qword_1C020AA00, 0LL, a2, a3);
    case -1065365592:
      *(_DWORD *)(&v20.MaximumLength + 1) = 0;
      v18 = 0LL;
      *(_DWORD *)(&v22.MaximumLength + 1) = 0;
      if ( a3 < 2 || a5 )
        return (unsigned int)-1073741811;
      v8 = RtlStringCbLengthW(a2, a3, &v18);
      if ( v8 < 0 )
        return (unsigned int)v8;
      if ( v18 >= 0xFFFF )
        return (unsigned int)-1073741811;
      v20.Buffer = (PWCH)a2;
      v20.Length = v18;
      v20.MaximumLength = v18;
      v22.Buffer = (PWCH)a2;
      v22.Length = 0;
      v22.MaximumLength = v18;
      v8 = RtlDowncaseUnicodeString(&v22, &v20, 0);
      if ( v8 < 0 )
        return (unsigned int)v8;
      return (unsigned int)UQoSDeletePolicyByNameInternal(qword_1C020AA00, &v20);
    case -1065365588:
      if ( a3 >= 4 && a5 >= 0x58 )
      {
        v13 = *(_DWORD *)a2 & 1;
        *a4 = a5 - 8;
        v14 = UQoSEnumerateAllPoliciesInternal(0, 2 * v13, (int)a4 + 8, (_DWORD)a4, (__int64)a4 + 4);
        v8 = v14;
        if ( v14 >= 0 )
          goto LABEL_20;
        v12 = v14 == -1073741789;
        goto LABEL_26;
      }
      return (unsigned int)-1073741811;
  }
  if ( a1 != -1065365584 )
    return (unsigned int)-1073741808;
  *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
  pcbLength = 0LL;
  SourceString = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 < 0x18 || a5 < 0x58 )
    return (unsigned int)-1073741811;
  v9 = *(_DWORD *)a2;
  v8 = RtlStringCbLengthW(a2 + 10, a3 - 20, &pcbLength);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( pcbLength >= 0xFFFF )
    return (unsigned int)-1073741811;
  SourceString.Buffer = v10;
  SourceString.Length = pcbLength;
  SourceString.MaximumLength = pcbLength;
  DestinationString.Buffer = v10;
  DestinationString.Length = 0;
  DestinationString.MaximumLength = pcbLength;
  v8 = RtlDowncaseUnicodeString(&DestinationString, &SourceString, 0);
  if ( v8 < 0 )
    return (unsigned int)v8;
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C0203428 )
    ;
  v11 = (volatile signed __int32 *)EQoSLookupPolicyOwner(a2 + 2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v11 )
    return (unsigned int)-1073741275;
  *(_DWORD *)a4 = a5 - 8;
  v8 = UQoSQueryPolicyByNameInternal(
         (_DWORD)v11,
         (unsigned int)&DestinationString,
         2 * (v9 & 1u),
         (int)a4 + 8,
         (__int64)a4);
  if ( _InterlockedExchangeAdd(v11 + 4, 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((PVOID)v11);
  if ( v8 >= 0 )
  {
LABEL_20:
    *a6 = (unsigned int)(*(_DWORD *)a4 + 8);
    return (unsigned int)v8;
  }
  v12 = v8 == -1073741789;
LABEL_26:
  if ( v12 )
  {
    v8 = -2147483643;
    *a6 = 4LL;
  }
  return (unsigned int)v8;
}
