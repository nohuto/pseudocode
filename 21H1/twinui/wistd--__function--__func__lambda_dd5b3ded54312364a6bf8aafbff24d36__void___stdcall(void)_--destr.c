/*
 * XREFs of wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall(void)_::destroy @ 0x100ED190
 * Callers:
 *     ??0?$function@$$A6GXXZ@wistd@@QAE@$$QAV01@@Z @ 0x100ECF54 (--0-$function@$$A6GXXZ@wistd@@QAE@$$QAV01@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIClassFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E9890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E9890.c)
 */

void __thiscall wistd::__function::__func__lambda_dd5b3ded54312364a6bf8aafbff24d36__void___stdcall_void__::destroy(
        _DWORD *this)
{
  int v1; // edx
  unsigned int (__stdcall *v2)(int); // esi

  v1 = this[2];
  if ( v1 )
  {
    this[2] = 0;
    v2 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, int))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
