/*
 * XREFs of ?RuntimeClassInitialize@CReadOnlyRandomAccessStream@@QAEJPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103FB702
 * Callers:
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PAU2345@@Details@WRL@Microsoft@@YGJPAPAUIRandomAccessStream@Streams@Storage@Windows@@$$QAPAU3456@@Z @ 0x103F89AC (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCReadOnlyRandomAccessStream@@AAPAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x103F8A08 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AAPAUIRandomAccessStream@Streams@Storage@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __thiscall CReadOnlyRandomAccessStream::RuntimeClassInitialize(
        CReadOnlyRandomAccessStream *this,
        IUnknown *pUnk)
{
  IAgileReference **v2; // esi

  v2 = (IAgileReference **)((char *)this + 44);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 11);
  return RoGetAgileReference(AGILEREFERENCE_DEFAULT, &_GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, pUnk, v2);
}
