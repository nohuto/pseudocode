/*
 * XREFs of ??_GCDataTransferBrokerCallbacks@@EAEPAXI@Z @ 0x10368040
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataTransferBrokerCallbacks@@EAE@XZ @ 0x10367DE8 (--1CDataTransferBrokerCallbacks@@EAE@XZ.c)
 */

CDataTransferBrokerCallbacks *__thiscall CDataTransferBrokerCallbacks::`scalar deleting destructor'(
        CDataTransferBrokerCallbacks *this,
        char a2)
{
  CDataTransferBrokerCallbacks::~CDataTransferBrokerCallbacks(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
