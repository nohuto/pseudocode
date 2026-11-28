/*
 * XREFs of ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C9736E
 * Callers:
 *     ??1?$CDPANewMem@UUADR_ENTRY@CUADBLog@@@@QAE@XZ @ 0x69C96F25 (--1-$CDPANewMem@UUADR_ENTRY@CUADBLog@@@@QAE@XZ.c)
 *     ??1CUADBLog@@MAE@XZ @ 0x69C96FA6 (--1CUADBLog@@MAE@XZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 */

BOOL __thiscall CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy(HDPA *this)
{
  BOOL result; // eax

  result = 1;
  if ( *this )
  {
    DPA_DestroyCallback(*this, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
