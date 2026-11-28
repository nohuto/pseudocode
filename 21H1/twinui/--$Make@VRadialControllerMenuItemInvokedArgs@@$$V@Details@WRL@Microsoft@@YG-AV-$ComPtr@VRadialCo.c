/*
 * XREFs of ??$Make@VRadialControllerMenuItemInvokedArgs@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@12@XZ @ 0x102944FE
 * Callers:
 *     _lambda_821b0273e47f8f40aa7fdae26fa18771_::operator() @ 0x101407A5 (_lambda_821b0273e47f8f40aa7fdae26fa18771_--operator().c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialController.c)
 *     ??0?$RuntimeClass@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x102978CF (--0-$RuntimeClass@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@WRL@Mic.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<RadialControllerMenuItemInvokedArgs,>(int *this)
{
  _DWORD *v2; // esi

  *this = 0;
  v2 = operator new(0x24u);
  if ( v2 )
  {
    memset(v2, 0, 0x24u);
    Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>(v2);
    v2[8] = 0;
    *v2 = &RadialControllerMenuItemInvokedArgs::`vftable';
    v2[1] = &RadialControllerMenuItemInvokedArgs::`vftable'{for `IWeakReferenceSource'};
    v2[2] = &RadialControllerMenuItemInvokedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::Release(*this);
    *this = (int)v2;
  }
  return this;
}
