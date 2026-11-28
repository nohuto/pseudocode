/*
 * XREFs of wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_::_scalar_deleting_destructor_ @ 0x103A8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIClassFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E9890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E9890.c)
 */

_DWORD *__thiscall wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall_void__::_scalar_deleting_destructor_(
        _DWORD *this,
        char a2)
{
  int v3; // ecx
  unsigned int (__stdcall *v4)(int); // edi

  v3 = this[2];
  if ( v3 )
  {
    this[2] = 0;
    v4 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release(v3);
    else
      ((void (__thiscall *)(_DWORD, int))v4)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  *this = &wistd::__function::__base<void __stdcall (void)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
