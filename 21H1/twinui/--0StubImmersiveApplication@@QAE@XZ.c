/*
 * XREFs of ??0StubImmersiveApplication@@QAE@XZ @ 0x102DD80F
 * Callers:
 *     ??$MakeAndInitialize@VStubImmersiveApplication@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVStubImmersiveApplication@@AAPBG@Z @ 0x102DA4B3 (--$MakeAndInitialize@VStubImmersiveApplication@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVStubImme.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

StubImmersiveApplication *__thiscall StubImmersiveApplication::StubImmersiveApplication(StubImmersiveApplication *this)
{
  int v2; // ecx

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveApplication>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &StubImmersiveApplication::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  return this;
}
