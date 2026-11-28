/*
 * XREFs of ?_GetErrorLogger@CConnectedSearchTransport@@AAEJPAPAUIConnectedSearchLogger@@@Z @ 0x10208971
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CConnectedSearchTransport::_GetErrorLogger(RTL_SRWLOCK *this, struct IConnectedSearchLogger **a2)
{
  int v3; // ebx
  RTL_SRWLOCK *v4; // edi
  _DWORD **Ptr; // ecx

  v3 = -2147023728;
  *a2 = 0;
  v4 = this + 19;
  AcquireSRWLockShared(this + 19);
  Ptr = (_DWORD **)this[20].Ptr;
  if ( Ptr )
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IConnectedSearchLogger **))**Ptr)(
           **Ptr,
           Ptr,
           &_GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95,
           a2);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v3;
}
