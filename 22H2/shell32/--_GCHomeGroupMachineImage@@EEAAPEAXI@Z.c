/*
 * XREFs of ??_GCHomeGroupMachineImage@@EEAAPEAXI@Z @ 0x1804CB0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CHomeGroupMachineImage *__fastcall CHomeGroupMachineImage::`scalar deleting destructor'(
        CHomeGroupMachineImage *this,
        char a2)
{
  *(_QWORD *)this = &CHomeGroupMachineImage::`vftable'{for `IExtractImage'};
  *((_QWORD *)this + 1) = &CHomeGroupMachineImage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtractIconW>'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  PropVariantClear((PROPVARIANT *)((char *)this + 80));
  PropVariantClear((PROPVARIANT *)((char *)this + 56));
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
