/*
 * XREFs of ?Release@CDebugOutput@@UEAAKXZ @ 0x180210690
 * Callers:
 *     ?CDebugOutput_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180206348 (-CDebugOutput_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDebugOutput::Release(CDebugOutput *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x218);
  return v1;
}
