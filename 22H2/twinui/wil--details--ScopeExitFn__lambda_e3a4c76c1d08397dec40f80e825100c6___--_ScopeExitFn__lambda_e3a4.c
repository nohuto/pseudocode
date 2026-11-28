/*
 * XREFs of wil::details::ScopeExitFn__lambda_e3a4c76c1d08397dec40f80e825100c6___::_ScopeExitFn__lambda_e3a4c76c1d08397dec40f80e825100c6___ @ 0x1800C8114
 * Callers:
 *     __lambda_46120566e53eeb56cfa5d0f83a1acdf4_::operator()_::_1_::dtor$1 @ 0x1800C867F (__lambda_46120566e53eeb56cfa5d0f83a1acdf4_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e3a4c76c1d08397dec40f80e825100c6___::_ScopeExitFn__lambda_e3a4c76c1d08397dec40f80e825100c6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(*(_QWORD *)a1);
  }
  return result;
}
