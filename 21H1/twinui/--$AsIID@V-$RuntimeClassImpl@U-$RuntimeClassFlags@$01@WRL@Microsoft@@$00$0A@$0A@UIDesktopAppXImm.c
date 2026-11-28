/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXImmersiveBrokerInterop@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXImmersiveBrokerInterop@@@123@ABU_GUID@@PAPAX@Z @ 0x101E5AA6
 * Callers:
 *     ??$MakeAndInitialize@VDesktopAppXImmersiveBrokerInterop@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101E5D4F (--$MakeAndInitialize@VDesktopAppXImmersiveBrokerInterop@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXImmersiveBrokerInterop@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101E6BD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101E6BD0.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDesktopAppXImmersiveBrokerInterop>>(
        void *this,
        _DWORD *a2)
{
  int v3; // edi
  const GUID *v5; // [esp+0h] [ebp-10h]
  const GUID *v6; // [esp+0h] [ebp-10h]
  const GUID *v7; // [esp+4h] [ebp-Ch]
  const GUID *v8; // [esp+4h] [ebp-Ch]

  v3 = 0;
  *a2 = 0;
  if ( InlineIsEqualGUID(v5, v7) )
  {
    *a2 = this;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
    return 0;
  }
  else
  {
    if ( !InlineIsEqualGUID(v6, v8) )
      return -2147467262;
    *a2 = this;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 4))(*(_DWORD *)(*(_DWORD *)this + 4), this);
    return v3;
  }
}
