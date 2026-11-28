/*
 * XREFs of ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C3DF4
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C49C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_101C49C0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IObservableVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IVector@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@567@U?$IIterable@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@567@U?$CloakedIid@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@23@U?$CloakedIid@U?$IIterable@PAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IVector@PAUIInspectable@@@Collections@Foundation@Windows@@@23@U?$CloakedIid@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@23@V?$FtmBaseEnableIfAgile@$00@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1021D2D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$IOb_ea_1021D2D0.c)
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10321390 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Cha_ea_10321390.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CActionArgsImpl>::InternalRelease(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 13;
  for ( i = *((_DWORD *)this + 13); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v3 = _InterlockedCompareExchange(v1, i - 1, i);
    if ( v3 == i )
      return i - 1;
  }
  return Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile signed __int32 *)(2 * i + 12));
}
