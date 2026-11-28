/*
 * XREFs of WfpAleProcessTokenReference @ 0x1C0141290
 * Callers:
 *     WfpAleDispatchIo @ 0x1C0140C0C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0002FA0 (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0005668 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleProcessTokenReference(HANDLE *a1, _QWORD *a2)
{
  PVOID v4; // rdi
  char v5; // si
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-79h] BYREF
  HANDLE NewTokenHandle; // [rsp+38h] [rbp-71h] BYREF
  __int64 v13; // [rsp+40h] [rbp-69h] BYREF
  HANDLE ProcessHandle; // [rsp+48h] [rbp-61h] BYREF
  PVOID Object; // [rsp+50h] [rbp-59h] BYREF
  char *v16; // [rsp+58h] [rbp-51h] BYREF
  _CLIENT_ID ClientId; // [rsp+60h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-39h] BYREF
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-9h] BYREF

  ClientId.UniqueProcess = (HANDLE)*(unsigned int *)a1;
  ProcessHandle = 0LL;
  NewTokenHandle = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v4 = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  v5 = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  memset(&ApcState, 0, sizeof(ApcState));
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  LOBYTE(v11) = 1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenProcess(&ProcessHandle, 0x400u, &ObjectAttributes, &ClientId);
  if ( v6 )
  {
    v8 = "ZwOpenProcess";
LABEL_3:
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v6);
    goto LABEL_11;
  }
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(ProcessHandle, 0x400u, 0LL, 0, &Object, 0LL);
  v4 = Object;
  if ( v6 )
  {
    v8 = "_ObReferenceObjectByHandle";
    goto LABEL_3;
  }
  KeStackAttachProcess((PRKPROCESS)Object, &ApcState);
  v5 = 1;
  v6 = ZwDuplicateToken(a1[1], 0xF01FFu, &ObjectAttributes, 0, TokenPrimary, &NewTokenHandle);
  if ( v6 )
  {
    v8 = "ZwDuplicateToken";
    goto LABEL_3;
  }
  v9 = WfpAleCaptureTokenIdByHandle(NewTokenHandle, &v13);
  if ( !v9 )
  {
    v9 = WfpAleAcquireTokenInformationFromToken(0LL, NewTokenHandle, (unsigned __int8 *)&v13, &v16, &v11);
    if ( !v9 )
      *a2 = v13;
  }
LABEL_11:
  if ( NewTokenHandle && (_BYTE)v11 )
    ZwClose(NewTokenHandle);
  if ( v5 )
    KeUnstackDetachProcess(&ApcState);
  if ( v4 )
    ObfDereferenceObject(v4);
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  if ( v9 )
    WfpReportError(v9, (int)"WfpAleProcessTokenReference");
  return v9;
}
