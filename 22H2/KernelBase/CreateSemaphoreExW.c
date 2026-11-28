/*
 * XREFs of CreateSemaphoreExW @ 0x1800694F0
 * Callers:
 *     CreateSemaphoreW @ 0x1800694C0 (CreateSemaphoreW.c)
 *     ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800959BC (-create@-$semaphore_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180027A40 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateSemaphoreExW(
        LPSECURITY_ATTRIBUTES lpSemaphoreAttributes,
        LONG lInitialCount,
        LONG lMaximumCount,
        LPCWSTR lpName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  _OBJECT_ATTRIBUTES *v9; // r8
  int v10; // eax
  ULONG v11; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v14; // ecx
  NTSTATUS v15; // ecx
  _OBJECT_ATTRIBUTES *v16; // [rsp+30h] [rbp-50h] BYREF
  HANDLE SemaphoreHandle; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  int v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+68h] [rbp-18h]
  LPVOID v23; // [rsp+70h] [rbp-10h]
  __int64 v24; // [rsp+78h] [rbp-8h]

  if ( dwFlags )
  {
    v15 = -1073741581;
LABEL_18:
    BaseSetLastNTError(v15);
    return 0LL;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v10 = BaseFormatObjectAttributes((__int64)&v19, (__int64)lpSemaphoreAttributes, (__int64)&DestinationString, &v16);
    v9 = v16;
  }
  else
  {
    if ( lpSemaphoreAttributes )
    {
      lpSecurityDescriptor = lpSemaphoreAttributes->lpSecurityDescriptor;
      v14 = -lpSemaphoreAttributes->bInheritHandle;
      v19 = 48;
      v20 = 0LL;
      v21 = 0LL;
      v24 = 0LL;
      v22 = v14 & 2;
      v23 = lpSecurityDescriptor;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v19);
      v9 = (_OBJECT_ATTRIBUTES *)&v19;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = 0;
  }
  if ( v10 < 0
    || (v10 = NtCreateSemaphore(&SemaphoreHandle, dwDesiredAccess, v9, lInitialCount, lMaximumCount), v10 < 0) )
  {
    v15 = v10;
    goto LABEL_18;
  }
  if ( v10 == 0x40000000 )
    v11 = 183;
  else
    v11 = 0;
  RtlSetLastWin32Error(v11);
  return SemaphoreHandle;
}
