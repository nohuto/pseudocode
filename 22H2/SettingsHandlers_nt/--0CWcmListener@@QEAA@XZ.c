/*
 * XREFs of ??0CWcmListener@@QEAA@XZ @ 0x1801E0B60
 * Callers:
 *     ??$Make@VCWcmListener@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWcmListener@@@12@XZ @ 0x1801E4790 (--$Make@VCWcmListener@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCWcmListener@@@12@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
CWcmListener *__fastcall CWcmListener::CWcmListener(CWcmListener *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax

  *(_QWORD *)this = &IWcmListener::`vftable';
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWcmListener>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CWcmListener::`vftable';
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 2, 0, 0);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v2 = operator new(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)this + 15) = v2;
  *((_BYTE *)this + 136) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  v3 = operator new(0x88uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 23) = v3;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  v4 = operator new(0x28uLL);
  *v4 = v4;
  v4[1] = v4;
  *((_QWORD *)this + 25) = v4;
  *((_QWORD *)this + 27) = 0LL;
  *((_WORD *)this + 112) = 0;
  *((_DWORD *)this + 57) = 5;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  *(_OWORD *)((char *)this + 24) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_OWORD *)this + 17) = 0LL;
  *((_OWORD *)this + 18) = 0LL;
  *((_OWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  return this;
}
