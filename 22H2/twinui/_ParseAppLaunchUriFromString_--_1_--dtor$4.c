/*
 * XREFs of _ParseAppLaunchUriFromString_::_1_::dtor$4 @ 0x18018E55B
 * Callers:
 *     <none>
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18018BA48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall ParseAppLaunchUriFromString_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    wil::cloud_store::validated_data_reference::~validated_data_reference(*(void ***)(a2 + 80));
  }
}
