/*
 * XREFs of ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x1802C0EF0
 * Callers:
 *     CDeviceEventHandlerCancelled_CreateInstance @ 0x1802C5F60 (CDeviceEventHandlerCancelled_CreateInstance.c)
 *     CDeviceEventHandler_CreateInstance @ 0x1802C6010 (CDeviceEventHandler_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::Release(CDeviceEventHandler *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CDeviceEventHandler::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v2;
}
