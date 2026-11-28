/*
 * XREFs of ?QueryService@CSafeServiceSite@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryService@CDefFolderMenu@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A4E0 (-QueryService@CDefFolderMenu@@UAGJABU_GUID@@0PAPAX@Z.c)
 */

int __stdcall CSafeServiceSite::QueryService(
        CSafeServiceSite *this,
        const struct _GUID *Buf1,
        IID *riid,
        void **ppvOut)
{
  CDefFolderMenu *v4; // ecx
  int (__stdcall *v5)(CDefFolderMenu *__hidden, const struct _GUID *, IID *, void **); // esi

  v4 = (CDefFolderMenu *)*((_DWORD *)this + 4);
  if ( v4 )
  {
    v5 = *(int (__stdcall **)(CDefFolderMenu *__hidden, const struct _GUID *, IID *, void **))(*(_DWORD *)v4 + 12);
    if ( v5 == CDefFolderMenu::QueryService )
      return CDefFolderMenu::QueryService(v4, Buf1, riid, ppvOut);
    else
      return ((int (__thiscall *)(int (__stdcall *)(CDefFolderMenu *__hidden, const struct _GUID *, IID *, void **), CDefFolderMenu *, const struct _GUID *, IID *, void **))v5)(
               v5,
               v4,
               Buf1,
               riid,
               ppvOut);
  }
  else
  {
    *ppvOut = 0;
    return -2147467262;
  }
}
