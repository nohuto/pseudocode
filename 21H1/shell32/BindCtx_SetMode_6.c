/*
 * XREFs of BindCtx_SetMode_6 @ 0x69B32DA7
 * Callers:
 *     ?_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z @ 0x69B347CD (-_GetLocalStream@CLocalCopyHelper@@IAEJKPAPAUIStream@@PAU_FILETIME@@@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z @ 0x69B66DE4 (-_GetDestinationStorage@CMergedFolder@@IAEJKPAPAUIStorage@@@Z.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z @ 0x69B9EF40 (-_GetStreamOrStorage@CDynamicStorage@@AAEJHKABU_GUID@@PAPAX@Z.c)
 *     ?_GetHandler@CItemHandlerCache@@AAEJPAUIShellItem@@KABU_GUID@@1PAPAX@Z @ 0x69BB0859 (-_GetHandler@CItemHandlerCache@@AAEJPAUIShellItem@@KABU_GUID@@1PAPAX@Z.c)
 *     ?_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z @ 0x69C43A89 (-_BindByName@CSFStorage@@AAEJPBGPAUIBindCtx@@KABU_GUID@@PAPAX@Z.c)
 *     ?_CreateHelper@CSFStorage@@AAEJPBGKABU_GUID@@PAPAX@Z @ 0x69C43B25 (-_CreateHelper@CSFStorage@@AAEJPBGKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall BindCtx_SetMode_6(int a1, unsigned int a2, LPBC *ppbc)
{
  HRESULT BindCtx; // esi
  LPBC v5; // ecx
  unsigned int v7[4]; // [esp+Ch] [ebp-14h] BYREF

  *ppbc = 0;
  BindCtx = CreateBindCtx(0, ppbc);
  if ( BindCtx >= 0 )
  {
    v5 = *ppbc;
    v7[1] = 0;
    v7[3] = 0;
    v7[0] = 16;
    v7[2] = a2;
    BindCtx = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *), LPBC, unsigned int *))v5->SetBindOptions)(
                v5->SetBindOptions,
                v5,
                v7);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
  }
  return BindCtx;
}
