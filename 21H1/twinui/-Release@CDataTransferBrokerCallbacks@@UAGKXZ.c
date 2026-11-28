/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@UAGKXZ @ 0x10369540
 * Callers:
 *     ?Release@CDataTransferBrokerCallbacks@@W3AGKXZ @ 0x10161320 (-Release@CDataTransferBrokerCallbacks@@W3AGKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@W7AGKXZ @ 0x10161330 (-Release@CDataTransferBrokerCallbacks@@W7AGKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WBE@AGKXZ @ 0x10161340 (-Release@CDataTransferBrokerCallbacks@@WBE@AGKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WBI@AGKXZ @ 0x10161350 (-Release@CDataTransferBrokerCallbacks@@WBI@AGKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WBM@AGKXZ @ 0x10161360 (-Release@CDataTransferBrokerCallbacks@@WBM@AGKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WCA@AGKXZ @ 0x10161370 (-Release@CDataTransferBrokerCallbacks@@WCA@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDataTransferBrokerCallbacks::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::Release(this);
}
