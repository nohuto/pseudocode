/*
 * XREFs of wil::details::lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___::_lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___ @ 0x1801BFD84
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$6 @ 0x1802C9162 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$6.c)
 * Callees:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801487C4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall wil::details::lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___::_lambda_call__lambda_8ec6c60a80147fa8163a308edee9cba7___(
        __int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = v1[2];
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    v3.m128i_i64[1] = v2;
    v3.m128i_i64[0] = (__int64)v1;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v3);
  }
}
