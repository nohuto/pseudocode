/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69B5C080
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@W3AGKXZ @ 0x699ADF50 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PAUHSTRI.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@W7AGKXZ @ 0x699ADF60 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVec_ea_699ADF60.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@WM@AGKXZ @ 0x699ADF70 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorView@PAUH.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x69B5C549 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorV.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::AddRef(
        int a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::InternalAddRef(a1);
}
