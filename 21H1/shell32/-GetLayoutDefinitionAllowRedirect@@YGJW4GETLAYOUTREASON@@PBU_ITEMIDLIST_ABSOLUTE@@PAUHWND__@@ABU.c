/*
 * XREFs of ?GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4BC2
 * Callers:
 *     ?GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4BC2 (-GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU.c)
 *     ?Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698B5E10 (-Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ @ 0x698B5F93 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU_GUID@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4BC2 (-GetLayoutDefinitionAllowRedirect@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@ABU.c)
 *     ?GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4C47 (-GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayou.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall GetLayoutDefinitionAllowRedirect(void *this, int a2, int a3, _DWORD *a4)
{
  int LayoutDefinition; // esi
  LPVOID pv; // [esp+1Ch] [ebp-Ch] BYREF
  int v8; // [esp+20h] [ebp-8h] BYREF

  *a4 = 0;
  LayoutDefinition = GetLayoutDefinition(this, a2, a4);
  if ( LayoutDefinition >= 0 )
  {
    LayoutDefinition = (*(int (__thiscall **)(_DWORD, _DWORD, int, int *, LPVOID *))(*(_DWORD *)*a4 + 16))(
                         *(_DWORD *)(*(_DWORD *)*a4 + 16),
                         *a4,
                         a3,
                         &v8,
                         &pv);
    if ( LayoutDefinition >= 0 )
    {
      if ( v8 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a4 + 8))(*(_DWORD *)(*(_DWORD *)*a4 + 8), *a4);
        LayoutDefinition = GetLayoutDefinitionAllowRedirect(this, pv, a2, a3, a4);
        CoTaskMemFree(pv);
      }
    }
  }
  return LayoutDefinition;
}
