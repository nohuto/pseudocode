/*
 * XREFs of ?_SetColors@CProperTreeHost@@AAEXXZ @ 0x698C1459
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z @ 0x698C1171 (-CreateHWNDInternal@CProperTreeHost@@AAEJPAUHWND__@@@Z.c)
 *     ?OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z @ 0x698CA6B0 (-OnMessage@CProperTreeHost@@EAE_NIIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLORFLAGS@@@Z @ 0x698C14E4 (-_GetSetColorProp@CProperTreeHost@@AAEXPBUPropertyInfo@DirectUI@@PAUIVisualProperties@@W4VPCOLOR.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CProperTreeHost::_SetColors(CProperTreeHost *this)
{
  struct IVisualProperties *v2; // esi
  const struct DirectUI::PropertyInfo *v3; // ecx
  struct IVisualProperties *v4; // esi
  const struct DirectUI::PropertyInfo *v5; // ecx
  struct IVisualProperties *v6; // [esp+Ch] [ebp-8h] BYREF

  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IVisualProperties **))this + 64))(
         ***((_DWORD ***)this + 64),
         *((_DWORD *)this + 64),
         &_GUID_e693cf68_d967_4112_8763_99172aee5e5a,
         &v6) >= 0 )
  {
    v2 = v6;
    DirectUI::Element::ForegroundProp();
    CProperTreeHost::_GetSetColorProp(this, v3, v2, VPCF_TEXT);
    v4 = v6;
    DirectUI::Element::BackgroundProp();
    CProperTreeHost::_GetSetColorProp(this, v5, v4, VPCF_BACKGROUND);
    ((void (__thiscall *)(ULONG (__stdcall *)(IVisualProperties *), struct IVisualProperties *))v6->lpVtbl->Release)(
      v6->lpVtbl->Release,
      v6);
  }
}
