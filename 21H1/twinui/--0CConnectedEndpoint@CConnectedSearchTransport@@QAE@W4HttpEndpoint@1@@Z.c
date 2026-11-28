/*
 * XREFs of ??0CConnectedEndpoint@CConnectedSearchTransport@@QAE@W4HttpEndpoint@1@@Z @ 0x100AADBF
 * Callers:
 *     _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x1009B6E0 (_dynamic_initializer_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__thiscall CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(RTL_SRWLOCK *this, void *a2)
{
  RTL_SRWLOCK *result; // eax

  this->Ptr = a2;
  this[1].Ptr = 0;
  InitializeSRWLock(this + 2);
  LOBYTE(this[3].Ptr) = 0;
  InitializeSRWLock(this + 4);
  this[5].Ptr = 0;
  result = this;
  this[7].Ptr = 0;
  this[8].Ptr = 0;
  this[9].Ptr = 0;
  this[10].Ptr = 0;
  this[11].Ptr = 0;
  this[12].Ptr = 0;
  this[13].Ptr = 0;
  this[14].Ptr = 0;
  this[15].Ptr = 0;
  this[17].Ptr = 0;
  this[18].Ptr = 0;
  this[19].Ptr = 0;
  this[6].Ptr = (PVOID)67109376;
  return result;
}
