/*
 * XREFs of BindCtx_CreateWithObjectParam_4 @ 0x69A97851
 * Callers:
 *     ?_CreateResolveBindCtx@@YGJW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAUIUnknown@@PAPAUIBindCtx@@@Z @ 0x69A9CA3C (-_CreateResolveBindCtx@@YGJW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAUIUnknown@@PAPAUIBindCtx@@@Z.c)
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 *     ?MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z @ 0x69B8C240 (-MapLocalToNetworkItem@@YGJPAUIShellItem@@W4MAPLNITEM@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x69974D4D (BindCtx_AddObjectParam_1.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall BindCtx_CreateWithObjectParam_4(int a1, int a2, LPBC *a3)
{
  HRESULT v4; // edi
  LPBC v5; // ecx
  LPBC ppbc; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_1(ppbc, a1, a2);
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a3 = ppbc;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))v5->AddRef)(v5->AddRef, v5);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
  }
  return v4;
}
