/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18012E770
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18012C948 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned int v4; // ebx
  _QWORD *i; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  int v10[2]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 value; // [rsp+48h] [rbp+10h]

  value = a2.value;
  v2 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  if ( !this[16].Ptr )
  {
    v4 = 0;
    goto LABEL_11;
  }
  for ( i = this[7].Ptr; i != this[8].Ptr; i += 5 )
  {
    if ( i[3] == value )
      break;
  }
  v13 = i;
  if ( i == this[8].Ptr )
  {
    v4 = -2147319765;
    v6 = 495LL;
    v7 = 2147647531LL;
  }
  else
  {
    *(_QWORD *)v10 = this - 20;
    v11 = &v13;
    v8 = wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___((__int64 *)v10);
    v4 = v8;
    if ( v8 >= 0 )
      goto LABEL_11;
    v7 = (unsigned int)v8;
    v6 = 500LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v7);
LABEL_11:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v4;
}
