/*
 * XREFs of wistd::function_void___stdcall(void)_::function_void___stdcall(void)___lambda_dd5b3ded54312364a6bf8aafbff24d36__void_ @ 0x100ED292
 * Callers:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ @ 0x100ECB2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIClassFactory@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E9890 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E9890.c)
 */

_DWORD *__thiscall wistd::function_void___stdcall_void__::function_void___stdcall_void____lambda_dd5b3ded54312364a6bf8aafbff24d36__void_(
        _DWORD *this,
        int a2,
        int a3)
{
  _DWORD *v4; // edx
  int *v5; // ecx
  int v6; // ecx
  unsigned int (__stdcall *v7)(int); // esi

  v4 = this + 2;
  this[2] = &off_10001C10;
  v5 = this + 4;
  v4[1] = a2;
  *v5 = 0;
  if ( v5 == &a3 )
  {
    v6 = a3;
  }
  else
  {
    *v5 = a3;
    v6 = 0;
  }
  this[16] = v4;
  if ( v6 )
  {
    a3 = 0;
    v7 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v6 + 8);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IClassFactory>::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, int))v7)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return this;
}
