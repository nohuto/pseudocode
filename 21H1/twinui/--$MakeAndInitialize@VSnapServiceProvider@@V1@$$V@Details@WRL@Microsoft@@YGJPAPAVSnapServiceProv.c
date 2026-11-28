/*
 * XREFs of ??$MakeAndInitialize@VSnapServiceProvider@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVSnapServiceProvider@@@Z @ 0x100FEB8F
 * Callers:
 *     ?SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FEB2D (-SnapServiceProvider_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISnapServiceProviderInternal@@UISnapServiceProvider@@@WRL@Microsoft@@QAE@XZ @ 0x100FEBFE (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISnapServiceProviderInternal@@UISnapS.c)
 *     ?InternalRelease@?$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IAEKXZ @ 0x1011EA2A (-InternalRelease@-$ComPtr@VSnapServiceProvider@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<SnapServiceProvider,SnapServiceProvider,>(_DWORD *this)
{
  int v1; // ebx
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // eax
  _DWORD *v6; // [esp+8h] [ebp-8h] BYREF
  _DWORD *v7; // [esp+Ch] [ebp-4h]

  v1 = 0;
  v7 = this;
  *this = 0;
  v2 = operator new(0x18u, (const struct std::nothrow_t *)std::nothrow);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapServiceProviderInternal,ISnapServiceProvider>(v2);
  *v3 = &SnapServiceProvider::`vftable'{for `ISnapServiceProviderInternal'};
  v3[1] = &SnapServiceProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapServiceProvider>'};
  v3[4] = 0;
  v3[5] = 0;
  v4 = *v3;
  v6 = v3;
  (*(void (__thiscall **)(_DWORD, _DWORD *))(v4 + 4))(*(_DWORD *)(v4 + 4), v3);
  *v7 = v3;
  Microsoft::WRL::ComPtr<SnapServiceProvider>::InternalRelease(&v6);
  return v1;
}
