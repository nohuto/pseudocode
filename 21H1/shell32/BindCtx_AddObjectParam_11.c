/*
 * XREFs of BindCtx_AddObjectParam_11 @ 0x69BE12C1
 * Callers:
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69BE2254 (-_GetThumbnailHandlerAndStreamFromUrl@@YGJPAUIShellItem@@PBGPAPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9 (-_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall BindCtx_AddObjectParam_11(void *this, int a2)
{
  int v2; // edx
  void *v3; // edi
  CDummyUnknown *v4; // ebx
  char *v5; // eax
  int v6; // esi

  v2 = a2;
  v3 = this;
  v4 = 0;
  if ( !a2 )
  {
    v5 = (char *)operator new(0x28u);
    if ( v5 )
    {
      *((_DWORD *)v5 + 4) = 0;
      *(_DWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
      *((_DWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
      *((_DWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
      *((_DWORD *)v5 + 3) = 1;
      *(GUID *)(v5 + 20) = GUID_NULL;
      v3 = this;
      *((_DWORD *)v5 + 9) = 0;
      v4 = (CDummyUnknown *)v5;
    }
    if ( !v4 )
      return -2147024882;
    v2 = (int)v4;
  }
  v6 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int))(*(_DWORD *)v3 + 36))(
         *(_DWORD *)(*(_DWORD *)v3 + 36),
         v3,
         L"Root For Relative Parse",
         v2);
  if ( v4 )
    CDummyUnknown::Release(v4);
  return v6;
}
