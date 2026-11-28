/*
 * XREFs of ?CreateInstance@COpenWithExplorerCommand@@SGJABU_GUID@@PAPAX@Z @ 0x698E2B54
 * Callers:
 *     _COpenWithExplorerCommand_CreateInstance@12 @ 0x698E2B40 (_COpenWithExplorerCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall COpenWithExplorerCommand::CreateInstance(int a1, _DWORD *a2)
{
  _DWORD *v2; // edi
  _DWORD **v3; // ebx
  int v4; // edi

  v2 = a2;
  *a2 = 0;
  v3 = (_DWORD **)operator new(0x18u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    memset(v3, 0, 0x18u);
    v3[1] = 0;
    v2 = a2;
    v3[4] = (_DWORD *)1;
    *v3 = &COpenWithExplorerCommand::`vftable'{for `CObjectWithSite'};
    v3[2] = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommand'};
    v3[3] = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  }
  else
  {
    v3 = 0;
  }
  if ( !v3 )
    return -2147024882;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, int, _DWORD *))**v3)(**v3, v3, a1, v2);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  return v4;
}
