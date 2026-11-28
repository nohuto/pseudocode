/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@123@ABU_GUID@@PAPAX@Z @ 0x10282CC8
 * Callers:
 *     ??$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAssocHandler@@$$QAPAG@Z @ 0x10283233 (--$MakeAndInitialize@VCallingAppHandler@@UIAssocHandler@@PAG@Details@WRL@Microsoft@@YGJPAPAUIAss.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10286B30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10286B30.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10284354 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObje.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v5; // ecx
  int CanCastTo; // ebx

  *a3 = 0;
  if ( InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::CanCastTo(
                  a1,
                  a2,
                  a3,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
    return CanCastTo;
  }
}
