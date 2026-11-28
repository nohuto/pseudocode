/*
 * XREFs of NtfsSetCcbAccessFlags @ 0x1C0013CB0
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  int v6; // ecx
  __int64 v7; // rax
  KPROCESSOR_MODE v8; // al
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  char v10; // r13
  KPROCESSOR_MODE v11; // r15
  BOOLEAN v12; // r15
  __int16 v13; // cx
  KPROCESSOR_MODE v14; // al
  struct _SECURITY_SUBJECT_CONTEXT *v15; // rdx
  char v16; // r13
  KPROCESSOR_MODE v17; // r15
  BOOLEAN v18; // r14
  unsigned __int8 v19; // al
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-51h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v22; // [rsp+50h] [rbp-31h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+70h] [rbp-11h] BYREF
  _PRIVILEGE_SET v24; // [rsp+88h] [rbp+7h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 8LL);
  *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  v6 = *(_DWORD *)(v5 + 20);
  if ( (v6 & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 8u;
    v6 = *(_DWORD *)(v5 + 20);
  }
  if ( (v6 & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x10u;
  v7 = *(_QWORD *)(a2 + 56);
  if ( (v7 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v7 != 1 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x800u;
  v8 = NtfsEffectiveMode(a2);
  p_SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  v10 = 0;
  v11 = v8;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v8 )
    goto LABEL_33;
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v10 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v12 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, v11);
  if ( v10 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v12 )
LABEL_33:
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x200u;
  v13 = *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL);
  if ( (v13 & 0x400) == 0 )
  {
    if ( (v13 & 0x10) != 0 )
      goto LABEL_22;
    v14 = NtfsEffectiveMode(a2);
    v15 = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
    v16 = 0;
    v17 = v14;
    memset(&v22, 0, sizeof(v22));
    if ( !v14 )
      goto LABEL_22;
    if ( v5 == -32 )
    {
      SeCaptureSubjectContext(&v22);
      v15 = &v22;
      v16 = 1;
    }
    v24.Privilege[0].Luid = (LUID)35LL;
    v24.PrivilegeCount = 1;
    v24.Control = 1;
    v24.Privilege[0].Attributes = 0;
    v18 = SePrivilegeCheck(&v24, v15, v17);
    if ( v16 )
      SeReleaseSubjectContext(&v22);
    if ( v18
      || (dword_1C0097350 & 0x20000000) != 0
      && (v19 = NtfsEffectiveMode(a2), !(unsigned __int8)RtlIsSandboxedToken(v5 + 32, v19)) )
    {
LABEL_22:
      *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x400u;
    }
  }
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 && (*(_DWORD *)(*(_QWORD *)(a3 + 112) + 8LL) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a3 + 112) + 8LL), 0x40u);
  result = *(_QWORD *)(a3 + 112);
  if ( (*(_DWORD *)(result + 8) & 0x800) == 0 )
  {
    result = *(_QWORD *)(a3 + 112);
    _InterlockedOr((volatile signed __int32 *)(result + 8), 0x800u);
  }
  return result;
}
