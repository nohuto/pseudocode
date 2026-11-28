/*
 * XREFs of QueryStateContainerCreatedNew @ 0x180011270
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18003E32C (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall QueryStateContainerCreatedNew(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    if ( a2 )
    {
      *a2 = *(unsigned __int8 *)(a1 + 12);
      SetLastError_0(0);
      return 1LL;
    }
    v3 = -2147024809;
    v4 = 1374LL;
  }
  else
  {
    v3 = -2147024890;
    v4 = 1373LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3,
    v5);
  Logging::LogApiSetError((char *)L"QueryStateContainerCreatedNew", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x569,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3,
    v6);
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
