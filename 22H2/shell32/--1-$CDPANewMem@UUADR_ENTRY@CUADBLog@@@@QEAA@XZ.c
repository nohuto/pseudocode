/*
 * XREFs of ??1?$CDPANewMem@UUADR_ENTRY@CUADBLog@@@@QEAA@XZ @ 0x18050E9A0
 * Callers:
 *     _CUADBLog::CUADBLog_::_1_::dtor$0 @ 0x18016057C (_CUADBLog--CUADBLog_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18050F0FC (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPANewMem<CUADBLog::UADR_ENTRY>::~CDPANewMem<CUADBLog::UADR_ENTRY>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy();
  return result;
}
