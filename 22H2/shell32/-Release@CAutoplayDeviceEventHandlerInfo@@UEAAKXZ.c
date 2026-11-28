/*
 * XREFs of ?Release@CAutoplayDeviceEventHandlerInfo@@UEAAKXZ @ 0x18036B820
 * Callers:
 *     ?CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18036820C (-CreateInstance@CAutoplayDeviceEventHandlerInfo@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAutoplayDeviceEventHandlerInfo::Release(CAutoplayDeviceEventHandlerInfo *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAutoplayDeviceEventHandlerInfo::`vftable';
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return v1;
}
