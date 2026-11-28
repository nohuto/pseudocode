/*
 * XREFs of BindCtx_AddObjectParam @ 0x69913F75
 * Callers:
 *     BindCtx_CreateWithObjectParam @ 0x69913F01 (BindCtx_CreateWithObjectParam.c)
 *     ?GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z @ 0x69ACAE2D (-GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDummyUnknown@@UAGKXZ @ 0x69914010 (-Release@CDummyUnknown@@UAGKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall BindCtx_AddObjectParam(void *this, int a2)
{
  void *v2; // edi
  char *v3; // eax
  CDummyUnknown *v4; // ebx
  int v5; // esi

  v2 = this;
  v3 = (char *)operator new(0x28u, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (CDummyUnknown *)v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 4) = 0;
    *(_DWORD *)v3 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_DWORD *)v3 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_DWORD *)v3 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v3 + 3) = 1;
    *(GUID *)(v3 + 20) = GUID_NULL;
    *((_DWORD *)v3 + 9) = 0;
    v2 = this;
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, CDummyUnknown *))(*(_DWORD *)v2 + 36))(
         *(_DWORD *)(*(_DWORD *)v2 + 36),
         v2,
         L"Parse Translate Aliases",
         v4);
  CDummyUnknown::Release(v4);
  return v5;
}
