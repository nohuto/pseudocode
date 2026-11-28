/*
 * XREFs of ?GetShellFolder@CTrackShellMenu@@UAGJPAKPAPAU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69CD2EB0
 * Callers:
 *     ?GetShellFolder@CTrackShellMenu@@W3AGJPAKPAPAU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x699B4D60 (-GetShellFolder@CTrackShellMenu@@W3AGJPAKPAPAU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::GetShellFolder(
        CTrackShellMenu *this,
        unsigned int *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        const struct _GUID *a4,
        void **a5)
{
  int v5; // ecx

  v5 = *((_DWORD *)this + 5);
  if ( v5 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *, struct _ITEMIDLIST_ABSOLUTE **, const struct _GUID *, void **))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             a2,
             a3,
             a4,
             a5);
  else
    return -2147467259;
}
