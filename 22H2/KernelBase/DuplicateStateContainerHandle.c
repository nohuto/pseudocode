/*
 * XREFs of DuplicateStateContainerHandle @ 0x1800546E0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x180105904 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18005473C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6C0C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateContainer *__fastcall DuplicateStateContainerHandle(StateContainer *a1)
{
  struct StateContainer *v1; // rdi
  int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h]
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateContainer *v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( !a1 )
  {
    v2 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x528,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_7:
    if ( (v2 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x532,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v2,
        v4);
      __debugbreak();
    }
    goto LABEL_5;
  }
  v7 = 0LL;
  v2 = StateContainer::DuplicateObject(a1, &v7);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x52C,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2,
      (__int64)"DuplicateObject",
      v5);
  }
  else
  {
    v1 = v7;
    v2 = 0;
  }
  if ( v2 < 0 )
    goto LABEL_7;
LABEL_5:
  SetLastError_0((unsigned __int16)v2);
  return v1;
}
