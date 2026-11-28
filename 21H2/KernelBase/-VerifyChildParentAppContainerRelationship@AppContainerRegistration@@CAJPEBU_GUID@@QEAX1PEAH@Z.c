/*
 * XREFs of ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJPEBU_GUID@@QEAX1PEAH@Z @ 0x1800889F0
 * Callers:
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800894C8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x1801121E0 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 * Callees:
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x18003A9BC (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18003AF14 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetCurrentThreadId @ 0x18003BC50 (GetCurrentThreadId.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180103500 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801072F0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::VerifyChildParentAppContainerRelationship(
        struct _GUID *a1,
        void *const a2,
        struct wil::CallContextInfo *a3,
        int *a4)
{
  bool v7; // r9
  int IsChildAppContainerSid; // eax
  unsigned int v9; // ebx
  NTSTATUS AppContainerParent; // eax
  void *v11; // rdx
  unsigned int v12; // r8d
  _QWORD **v13; // rcx
  _QWORD *v14; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-50h] BYREF
  PSID AppContainerSidParent; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct _GUID *v24; // [rsp+90h] [rbp+20h] BYREF

  v24 = a1;
  v20[0] = &off_1801333D0;
  v20[1] = &v24;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v21,
    (struct wil::details::IFailureCallback *)v20,
    a3);
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(
                             v24,
                             a2,
                             (struct wil::CallContextInfo *)&v18,
                             v7);
  v9 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    v16 = (unsigned int)IsChildAppContainerSid;
    v17 = 144LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v16);
    goto LABEL_7;
  }
  if ( !v18 )
  {
    v9 = -2147024809;
    v17 = 145LL;
    v16 = 2147942487LL;
    goto LABEL_17;
  }
  AppContainerSidParent = 0LL;
  AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
  if ( AppContainerParent < 0 )
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x95,
           (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)AppContainerParent,
           v18);
  }
  else
  {
    v9 = 0;
    *a4 = RtlEqualSid(AppContainerSidParent, a3);
  }
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
LABEL_7:
  if ( v22 )
  {
    if ( v22 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(retaddr, v11, v12, (const char *)0x8007029CLL, v18);
    v22 = 0;
    v13 = (_QWORD **)v21[0];
    while ( 1 )
    {
      v14 = *v13;
      if ( !*v13 )
        break;
      if ( v14 == v21 )
      {
        *v13 = (_QWORD *)v21[2];
        return v9;
      }
      v13 = (_QWORD **)(v14 + 2);
      v21[0] = v14 + 2;
    }
  }
  return v9;
}
