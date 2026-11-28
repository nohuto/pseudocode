/*
 * XREFs of ?InternalRelease@?$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IAEKXZ @ 0x1011EA2A
 * Callers:
 *     ?SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FEB2D (-SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VSnapServiceProvider@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVSnapServiceProvider@@@Z @ 0x100FEB8F (--$MakeAndInitialize@VSnapServiceProvider@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVSnapServiceProv.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011EA50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProv.c)
 */

int __thiscall Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(int *this)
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
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
