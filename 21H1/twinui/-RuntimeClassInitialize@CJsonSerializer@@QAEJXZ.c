/*
 * XREFs of ?RuntimeClassInitialize@CJsonSerializer@@QAEJXZ @ 0x10209B27
 * Callers:
 *     ??$MakeAndInitialize@VCJsonSerializer@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCJsonSerializer@@@Z @ 0x101F2FB0 (--$MakeAndInitialize@VCJsonSerializer@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCJsonSerializer@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CJsonSerializer::RuntimeClassInitialize(CJsonSerializer *this)
{
  int v2; // edi
  HSTRING_HEADER hstringHeader; // [esp+8h] [ebp-1Ch] BYREF
  int v5; // [esp+1Ch] [ebp-8h]

  v5 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonValue",
    0x1Cu,
    0x1Bu);
  v2 = v5;
  this = (CJsonSerializer *)((char *)this + 12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this);
  return RoGetActivationFactory(v2, &_GUID_5f6b544a_2f53_48e1_91a3_f78b50a6345c, this);
}
