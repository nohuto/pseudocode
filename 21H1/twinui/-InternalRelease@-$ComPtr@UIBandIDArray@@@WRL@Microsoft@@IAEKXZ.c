/*
 * XREFs of ?InternalRelease@?$ComPtr@UIBandIDArray@@@WRL@Microsoft@@IAEKXZ @ 0x100FBB08
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100FBB30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBandIDArray@@@D.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IBandIDArray>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBandIDArray>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
