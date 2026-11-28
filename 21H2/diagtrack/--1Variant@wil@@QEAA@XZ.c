/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x18028B990
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$10 @ 0x1802D752C (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
