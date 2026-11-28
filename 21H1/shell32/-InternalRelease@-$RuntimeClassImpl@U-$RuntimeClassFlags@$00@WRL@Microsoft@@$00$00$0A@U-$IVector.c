/*
 * XREFs of ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x69B5C590
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIUnknown@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69B5CA70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIUnkn_ea_69B5CA70.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69B9BE70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_69B9BE70.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69B9BED0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVe_ea_69B9BED0.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::InternalRelease(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 8;
  for ( i = *((_DWORD *)this + 8); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v3 = _InterlockedCompareExchange(v1, i - 1, i);
    if ( v3 == i )
      return i - 1;
  }
  return Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile signed __int32 *)(2 * i + 12));
}
