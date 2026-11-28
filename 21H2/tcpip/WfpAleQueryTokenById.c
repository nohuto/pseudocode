/*
 * XREFs of WfpAleQueryTokenById @ 0x1C0141334
 * Callers:
 *     WfpAlepQuerySecurity @ 0x1C0134878 (WfpAlepQuerySecurity.c)
 *     WfpAleDispatchIo @ 0x1C014094C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0066A80 (WfpAleAcquireTokenInformation.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleQueryTokenById(__int64 *a1, ACCESS_MASK a2, TOKEN_TYPE a3, HANDLE *a4)
{
  __int64 v4; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  NTSTATUS v10; // r14d
  __int64 v11; // rcx
  TOKEN_TYPE TokenType; // [rsp+20h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+90h] [rbp+20h] BYREF
  HANDLE NewTokenHandle; // [rsp+A8h] [rbp+38h] BYREF

  v4 = *a1;
  v16 = 0LL;
  NewTokenHandle = 0LL;
  *a4 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v14 = v4;
  v8 = WfpAleAcquireTokenInformation((__int64)&v14, &v16);
  if ( v8 )
    goto LABEL_6;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  TokenType = a3;
  v9 = v16;
  v10 = ZwDuplicateToken(*(HANDLE *)(v16 + 56), a2, &ObjectAttributes, 0, TokenType, &NewTokenHandle);
  WfpAleDecrementWaitRef(v9 + 32);
  if ( v10 )
    v8 = WfpReportSysErrorAsNtStatus(v11, (int)"ZwDuplicateToken", v10);
  else
    *a4 = NewTokenHandle;
  if ( v8 )
LABEL_6:
    WfpReportError(v8, (int)"WfpAleQueryTokenById");
  return v8;
}
