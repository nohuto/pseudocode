/*
 * XREFs of CreateInstance_COpenOnlineExplorerCommand_ @ 0x69A9660A
 * Callers:
 *     _COpenOnlineExplorerCommand_CreateInstance@12 @ 0x69AA01C0 (_COpenOnlineExplorerCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COpenOnlineExplorerCommand@@QAE@XZ @ 0x69A96D6E (--0COpenOnlineExplorerCommand@@QAE@XZ.c)
 */

int __fastcall CreateInstance_COpenOnlineExplorerCommand_(int a1, _DWORD *a2)
{
  COpenOnlineExplorerCommand *v3; // eax
  COpenOnlineExplorerCommand *v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = (COpenOnlineExplorerCommand *)operator new(0x40u);
  if ( v3 )
    v4 = COpenOnlineExplorerCommand::COpenOnlineExplorerCommand(v3);
  else
    v4 = 0;
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, COpenOnlineExplorerCommand *))(*(_DWORD *)v4 + 4))(
      *(_DWORD *)(*(_DWORD *)v4 + 4),
      v4);
    v5 = (**(int (__thiscall ***)(_DWORD, COpenOnlineExplorerCommand *, int, _DWORD *))v4)(**(_DWORD **)v4, v4, a1, a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, COpenOnlineExplorerCommand *))(*(_DWORD *)v4 + 8))(
      *(_DWORD *)(*(_DWORD *)v4 + 8),
      v4);
  return v5;
}
