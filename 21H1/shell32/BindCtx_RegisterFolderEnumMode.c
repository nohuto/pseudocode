/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x69B89674
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69B8A3F7 (-GetIDListAndUserFromPayload@@YGJPAUIShellFolder@@PBG11W4TRIBIT@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAPA.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_6 @ 0x69B896FC (BindCtx_RegisterObjectParam_6.c)
 */

int __thiscall BindCtx_RegisterFolderEnumMode(void *this, LPBC *ppbc)
{
  LPBC *v2; // esi
  void *v3; // edi
  char *v4; // eax
  CDummyUnknown *v5; // ebx
  int v6; // esi

  v2 = ppbc;
  v3 = this;
  *ppbc = 0;
  v4 = (char *)operator new(0x28u);
  v5 = (CDummyUnknown *)v4;
  if ( v4 )
  {
    *(_DWORD *)v4 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_DWORD *)v4 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v4 + 3) = 1;
    *(GUID *)(v4 + 20) = GUID_NULL;
    v2 = ppbc;
    v3 = this;
    *((_DWORD *)v4 + 9) = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = BindCtx_RegisterObjectParam_6(v3, (int)v5, v2);
  CDummyUnknown::Release(v5);
  return v6;
}
