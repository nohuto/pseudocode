/*
 * XREFs of ??$MakeAndInitialize@VComponentUIPlugin@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101EE827
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VComponentUIPlugin@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101EF3F0 (-CreateInstance@-$SimpleClassFactory@VComponentUIPlugin@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@AB.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0ComponentUIPlugin@@QAE@XZ @ 0x101EEC65 (--0ComponentUIPlugin@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@ComponentUIPlugin@@QAEJXZ @ 0x101EFCE5 (-RuntimeClassInitialize@ComponentUIPlugin@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<ComponentUIPlugin,IUnknown,>(_DWORD *this)
{
  ComponentUIPlugin *v2; // eax
  int v3; // ebx
  ComponentUIPlugin *v4; // edi

  *this = 0;
  v2 = (ComponentUIPlugin *)operator new(0xC0u);
  if ( !v2 )
    return -2147024882;
  v4 = ComponentUIPlugin::ComponentUIPlugin(v2);
  v3 = ComponentUIPlugin::RuntimeClassInitialize(v4);
  if ( v3 >= 0 )
    v3 = (**(int (__thiscall ***)(_DWORD, ComponentUIPlugin *, GUID *, _DWORD *))v4)(
           **(_DWORD **)v4,
           v4,
           &_GUID_00000000_0000_0000_c000_000000000046,
           this);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, ComponentUIPlugin *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v3;
}
