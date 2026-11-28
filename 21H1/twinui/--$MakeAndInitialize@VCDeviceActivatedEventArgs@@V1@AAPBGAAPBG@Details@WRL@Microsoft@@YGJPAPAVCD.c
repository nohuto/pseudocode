/*
 * XREFs of ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAVCDeviceActivatedEventArgs@@AAPBG1@Z @ 0x101C90D1
 * Callers:
 *     ??R_lambda_75ce34971cb43cb96b66edd40283783b_@@QBEXXZ @ 0x101C9491 (--R_lambda_75ce34971cb43cb96b66edd40283783b_@@QBEXXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDeviceActivatedEventArgs@@QAE@XZ @ 0x101C92FE (--0CDeviceActivatedEventArgs@@QAE@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C9B07 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A_ea_101C9B07.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C9D80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_101C9D80.c)
 *     ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QAEJPBG0@Z @ 0x103D9653 (-RuntimeClassInitialize@CDeviceActivatedEventArgs@@QAEJPBG0@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
        CDeviceActivatedEventArgs **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3)
{
  CDeviceActivatedEventArgs *v5; // eax
  int v6; // edi
  CDeviceActivatedEventArgs *v7; // esi

  *a1 = 0;
  v5 = (CDeviceActivatedEventArgs *)operator new(0xA8u);
  if ( !v5 )
    return -2147024882;
  v7 = CDeviceActivatedEventArgs::CDeviceActivatedEventArgs(v5);
  v6 = CDeviceActivatedEventArgs::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::InternalAddRef(v7);
    *a1 = v7;
    v6 = 0;
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(v7);
  return v6;
}
