/*
 * XREFs of std::_Func_impl_no_alloc__lambda_b576b8fab95d089a580717e805850fc0__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x1801DB5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_b576b8fab95d089a580717e805850fc0__long_Microsoft::Diagnostics::IoRequest___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // ebx
  const char *v3; // r9
  struct _WSABUF v5; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  v5.len = *(_DWORD *)(a2 + 32) - *(_DWORD *)(a2 + 24);
  v5.buf = *(CHAR **)(a2 + 24);
  if ( WSASend(**(_QWORD **)(a1 + 8), &v5, 1u, 0LL, 0, (LPWSAOVERLAPPED)(**(_QWORD **)(a1 + 16) + 48LL), 0LL) == -1
    && WSAGetLastError() != 997 )
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x106,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                           v3);
  }
  return v2;
}
