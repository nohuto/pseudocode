/*
 * XREFs of BindCtx_RegisterFolderEnumMode_0 @ 0x69C46578
 * Callers:
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z @ 0x69C48B99 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AAEJW4FOLDER_ENUM_MODE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_8 @ 0x69C46608 (BindCtx_RegisterObjectParam_8.c)
 */

int __fastcall BindCtx_RegisterFolderEnumMode_0(void *a1, int a2, LPBC *ppbc)
{
  LPBC *v3; // esi
  void *v4; // edi
  char *v5; // eax
  CDummyUnknown *v6; // ebx
  int v7; // esi

  v3 = ppbc;
  v4 = a1;
  *ppbc = 0;
  v5 = (char *)operator new(0x28u);
  v6 = (CDummyUnknown *)v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 0;
    *(_DWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_DWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_DWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 3) = 1;
    *(GUID *)(v5 + 20) = GUID_NULL;
    v3 = ppbc;
    v4 = a1;
    *((_DWORD *)v5 + 9) = a2;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
    return -2147024882;
  v7 = BindCtx_RegisterObjectParam_8(v4, (int)v6, v3);
  CDummyUnknown::Release(v6);
  return v7;
}
