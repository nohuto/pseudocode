/*
 * XREFs of CreateWaitableTimerExW @ 0x1800269C0
 * Callers:
 *     CreateWaitableTimerW @ 0x180080F60 (CreateWaitableTimerW.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180027A40 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateWaitableTimerExW(
        LPSECURITY_ATTRIBUTES lpTimerAttributes,
        LPCWSTR lpTimerName,
        DWORD dwFlags,
        DWORD dwDesiredAccess)
{
  char v5; // bl
  _UNICODE_STRING *p_DestinationString; // r8
  NTSTATUS v8; // eax
  ULONG v9; // ecx
  __int64 v11; // rcx
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-58h] BYREF
  HANDLE TimerHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[48]; // [rsp+50h] [rbp-38h] BYREF

  v5 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFC) != 0 )
  {
    v11 = 3221225713LL;
    goto LABEL_16;
  }
  if ( lpTimerName )
  {
    RtlInitUnicodeString(&DestinationString, lpTimerName);
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = 0LL;
  }
  v8 = BaseFormatObjectAttributes(v15, lpTimerAttributes, p_DestinationString, &ObjectAttributes);
  if ( v8 < 0
    || ((v5 & 2) != 0
      ? (v8 = NtCreateTimer2(&TimerHandle, 0LL, ObjectAttributes, ((v5 & 1) << 31) | 4, dwDesiredAccess))
      : (v8 = NtCreateTimer(&TimerHandle, dwDesiredAccess, ObjectAttributes, (TIMER_TYPE)!(v5 & 1))),
        v8 < 0) )
  {
    v11 = (unsigned int)v8;
LABEL_16:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v8 == 0x40000000 )
    v9 = 183;
  else
    v9 = 0;
  RtlSetLastWin32Error(v9);
  return TimerHandle;
}
