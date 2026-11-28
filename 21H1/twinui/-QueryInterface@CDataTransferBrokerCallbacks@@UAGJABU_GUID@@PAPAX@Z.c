/*
 * XREFs of ?QueryInterface@CDataTransferBrokerCallbacks@@UAGJABU_GUID@@PAPAX@Z @ 0x10369470
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10161260 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10161260.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x10161270 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_10161270.c)
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10161280 (-QueryInterface@CDataTransferBrokerCallbacks@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10161290 (-QueryInterface@CDataTransferBrokerCallbacks@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x101612A0 (-QueryInterface@CDataTransferBrokerCallbacks@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDataTransferBrokerCallbacks@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x101612B0 (-QueryInterface@CDataTransferBrokerCallbacks@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@123@ABU_GUID@@PAPAX@Z @ 0x103678DC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIIns_ea_103678DC.c)
 */

int __stdcall CDataTransferBrokerCallbacks::QueryInterface(
        CDataTransferBrokerCallbacks *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>>(
           (int)this,
           a2,
           a3);
}
