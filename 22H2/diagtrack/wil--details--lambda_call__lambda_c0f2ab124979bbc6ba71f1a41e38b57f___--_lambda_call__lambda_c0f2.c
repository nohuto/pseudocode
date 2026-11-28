/*
 * XREFs of wil::details::lambda_call__lambda_c0f2ab124979bbc6ba71f1a41e38b57f___::_lambda_call__lambda_c0f2ab124979bbc6ba71f1a41e38b57f___ @ 0x1801B3ABC
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::Flush_::_1_::dtor$7 @ 0x1802C77FA (_Microsoft--Diagnostics--RemoteAggregatorManager--Flush_--_1_--dtor$7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_c0f2ab124979bbc6ba71f1a41e38b57f___::_lambda_call__lambda_c0f2ab124979bbc6ba71f1a41e38b57f___(
        __int64 a1,
        const struct std::nothrow_t *a2)
{
  void *v2; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v2 = **(void ***)a1;
    if ( v2 )
      operator delete(v2, a2);
  }
}
