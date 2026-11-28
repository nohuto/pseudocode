/*
 * XREFs of ?Release@CEndpointManager@@UAGKXZ @ 0x103C15C0
 * Callers:
 *     ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE (--1CHardwareButtonFlyout@@QAE@XZ.c)
 * Callees:
 *     ??1CEndpointManager@@QAE@XZ @ 0x103C3316 (--1CEndpointManager@@QAE@XZ.c)
 */

signed __int32 __stdcall CEndpointManager::Release(CEndpointManager *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CEndpointManager::~CEndpointManager(this);
    operator delete(this);
  }
  return v1;
}
