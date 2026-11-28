/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x699709F2
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x69A28593 (BindCtx_CreateWithObjectParam_1.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall BindCtx_AddObjectParam_0(int a1, int a2, int a3)
{
  int v3; // edi
  char *v4; // eax
  CDummyUnknown *v5; // ebx
  int v6; // esi

  v3 = a1;
  v4 = (char *)operator new(0x28u, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (CDummyUnknown *)v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 0;
    *(_DWORD *)v4 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_DWORD *)v4 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_DWORD *)v4 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v4 + 3) = 1;
    *(GUID *)(v4 + 20) = GUID_NULL;
    *((_DWORD *)v4 + 9) = 0;
    v3 = a1;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = (*(int (__thiscall **)(_DWORD, int, int, CDummyUnknown *))(*(_DWORD *)v3 + 36))(
         *(_DWORD *)(*(_DWORD *)v3 + 36),
         v3,
         a2,
         v5);
  CDummyUnknown::Release(v5);
  return v6;
}
