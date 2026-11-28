/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@WRL@Microsoft@@UAEPAXI@Z @ 0x10358F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  int v3; // ecx

  v3 = this[8];
  if ( v3 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
