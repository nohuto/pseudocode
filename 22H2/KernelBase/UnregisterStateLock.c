/*
 * XREFs of UnregisterStateLock @ 0x1801014B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18003E31C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6C0C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18010075C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 */

__int64 __fastcall UnregisterStateLock(void *a1, unsigned int a2)
{
  int v2; // ebx
  const char *v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 )
  {
    v2 = StateLock::Unregister(a1, a2);
    if ( v2 >= 0 )
      v2 = 0;
    else
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x334,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v2,
        (__int64)"Unregister",
        v4);
    if ( v2 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
  }
  else
  {
    v2 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x332,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError((char *)L"UnregisterStateLock", v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    828LL,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      828LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v2);
  return 0LL;
}
