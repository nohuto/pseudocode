/*
 * XREFs of BindCtx_RegisterUIWindow_1 @ 0x69A97926
 * Callers:
 *     ?_GetContextMenuOfFirstItem@@YGJPAUIShellItemArray@@PAUHWND__@@PAUIBindCtx@@PAPAUIContextMenu@@@Z @ 0x69A9CF59 (-_GetContextMenuOfFirstItem@@YGJPAUIShellItemArray@@PAUHWND__@@PAUIBindCtx@@PAPAUIContextMenu@@@.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z @ 0x69B46889 (-_ParseURLFromOutsideSource@CShellUrl@@AAEJKW4PURLFOSFLAGS@@PBGPAGPAKPAH@Z.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x69A978D1 (BindCtx_RegisterObjectParam_2.c)
 */

HRESULT __fastcall BindCtx_RegisterUIWindow_1(IBindCtx *a1, int a2, LPBC *ppbc)
{
  IBindCtx *v3; // esi
  char *v5; // eax
  CDummyUnknown *v6; // ebx
  HRESULT v7; // esi

  v3 = a1;
  v5 = (char *)operator new(0x28u);
  v6 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = a2;
    *(_DWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_DWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_DWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 3) = 1;
    *(GUID *)(v5 + 20) = GUID_NULL;
    *((_DWORD *)v5 + 9) = 0;
    v3 = a1;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    v7 = BindCtx_RegisterObjectParam_2(v3, (int)v6, ppbc);
    CDummyUnknown::Release(v6);
  }
  else
  {
    v7 = -2147024882;
    *ppbc = 0;
  }
  return v7;
}
