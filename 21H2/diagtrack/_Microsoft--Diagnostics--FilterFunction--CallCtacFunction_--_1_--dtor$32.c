/*
 * XREFs of _Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor$32 @ 0x1802CE8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x18013F340 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::CallCtacFunction_::_1_::dtor_32(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~8u;
    winrt::hstring::~hstring((HSTRING *)(a2 + 56));
  }
}
