/*
 * XREFs of ?BindCtx_AddSkipBindCtx@@YGJPAUIBindCtx@@ABU_GUID@@PAPAU1@@Z @ 0x69A284F9
 * Callers:
 *     ?_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69A31083 (-_HasFiles@CCDBurn@@CGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z @ 0x69ACAE2D (-GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z @ 0x69A2AF18 (-SHAddSkipBindCtx@@YGJPAUIBindCtx@@PAUIUnknown@@@Z.c)
 */

HRESULT __userpurge BindCtx_AddSkipBindCtx@<eax>(
        _DWORD *a1@<edx>,
        LPBC *ppbc,
        const struct _GUID *a3,
        struct IBindCtx **a4)
{
  CDummyUnknown *v5; // eax
  CDummyUnknown *v6; // ebx
  _DWORD *v7; // esi
  HRESULT BindCtx; // esi
  struct IBindCtx *v10; // [esp+0h] [ebp-14h]
  struct IUnknown *v11; // [esp+4h] [ebp-10h]

  v5 = (CDummyUnknown *)operator new(0x28u);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_DWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_DWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 3) = 1;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 5) = *a1;
    v7 = a1 + 1;
    *((_DWORD *)v5 + 6) = *v7++;
    *((_DWORD *)v5 + 7) = *v7;
    *((_DWORD *)v5 + 8) = v7[1];
    *((_DWORD *)v5 + 9) = 0;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    *ppbc = 0;
    BindCtx = CreateBindCtx(0, ppbc);
    if ( BindCtx >= 0 )
    {
      BindCtx = SHAddSkipBindCtx(v10, v11);
      if ( BindCtx < 0 )
        SafeRelease<IBindCtx>((CThreadBindCtx **)ppbc);
    }
    CDummyUnknown::Release(v6);
  }
  else
  {
    BindCtx = -2147024882;
    *ppbc = 0;
  }
  return BindCtx;
}
