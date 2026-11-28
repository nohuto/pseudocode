/*
 * XREFs of ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z @ 0x18034E250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180083C04 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 */

__int64 __fastcall GlobalRudeWindowNotifications::Unregister(RTL_SRWLOCK *this, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister(this + 7, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
