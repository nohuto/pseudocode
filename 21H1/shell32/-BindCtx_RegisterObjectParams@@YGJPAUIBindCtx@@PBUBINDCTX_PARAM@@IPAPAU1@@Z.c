/*
 * XREFs of ?BindCtx_RegisterObjectParams@@YGJPAUIBindCtx@@PBUBINDCTX_PARAM@@IPAPAU1@@Z @ 0x69974C64
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z @ 0x69AA4D06 (-_GetFileNameFromBrowsePszOnly@@YGJPAUHWND__@@PAGIPBG222H@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889 (-_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z.c)
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AAEJXZ @ 0x69C1D8FE (-_CacheItemIDFromSelection@CSharePointView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x69974CF5 (BindCtx_RegisterObjectParam.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge BindCtx_RegisterObjectParams@<eax>(
        int a1@<edx>,
        IBindCtx *a2@<ecx>,
        struct IBindCtx *a3,
        CThreadBindCtx **a4,
        unsigned int a5,
        struct IBindCtx **a6)
{
  CThreadBindCtx **v6; // esi
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // edi
  LPBC ppbc; // [esp+14h] [ebp-8h] BYREF

  v6 = a4;
  v7 = 1;
  ppbc = a2;
  v8 = a1;
  v9 = 0;
  *a4 = 0;
  do
  {
    if ( v9 >= (unsigned int)a3 )
      break;
    v7 = BindCtx_RegisterObjectParam(ppbc, *(_DWORD *)(v8 + 8 * v9 + 4), &ppbc);
    if ( v7 >= 0 )
    {
      if ( v9 )
      {
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
        v6 = a4;
      }
      else
      {
        *v6 = (CThreadBindCtx *)ppbc;
      }
    }
    v8 = a1;
    ++v9;
  }
  while ( v7 >= 0 );
  if ( v7 < 0 )
    SafeRelease<IBindCtx>(v6);
  return v7;
}
