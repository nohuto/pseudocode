/*
 * XREFs of ??$MakeAndInitialize@VCActivationStoreHelper@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101A97D5
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActivationStoreHelper@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101AA070 (-CreateInstance@-$SimpleClassFactory@VCActivationStoreHelper@@$0A@@WRL@Microsoft@@UAGJPAUIUnknow.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActivationStoreHelper@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101AEB00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101AEB00.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CActivationStoreHelper,IUnknown,>(_DWORD *this)
{
  IRudeWindowManagerEvents *v2; // eax
  IRudeWindowManagerEvents *v3; // esi
  int v4; // edi
  int v5; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0xCu);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(v2);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationStoreHelper>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *(_DWORD *)v3 = &CActivationStoreHelper::`vftable';
  v4 = ((int (__stdcall *)(IRudeWindowManagerEvents *, GUID *, _DWORD *))CActivationStoreHelper::`vftable')(
         v3,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__thiscall **)(_DWORD, IRudeWindowManagerEvents *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
