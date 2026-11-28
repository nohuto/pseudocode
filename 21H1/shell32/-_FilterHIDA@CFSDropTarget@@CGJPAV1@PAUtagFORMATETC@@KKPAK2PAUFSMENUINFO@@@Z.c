/*
 * XREFs of ?_FilterHIDA@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z @ 0x69C08A7E (-_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z @ 0x69C0A17E (-_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z.c)
 */

int __thiscall CFSDropTarget::_FilterHIDA(
        void *this,
        struct CFSDropTarget *a2,
        struct tagFORMATETC *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        struct FSMENUINFO *a8)
{
  unsigned int *DefaultEffect; // edi
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v13; // [esp+0h] [ebp-Ch]
  struct FSMENUINFO *v14; // [esp+4h] [ebp-8h]

  DefaultEffect = 0;
  v9 = a5 & *((_DWORD *)a2 + 23);
  if ( v9 )
  {
    if ( a7 )
    {
      if ( *((_DWORD *)a2 + 22)
        || (*((_DWORD *)a2 + 11) & 1) == 0
        || (v10 = CFSDropTarget::_FilesystemAdjustedDefaultEffect((IDataObject **)a2, a5),
            !CFSDropTarget::_GetDefaultEffect(a2, a4, a5 & 3, a5, v10)) )
      {
        if ( (v9 & 3) != 0 )
          v11 = CFSDropTarget::_FilesystemAdjustedDefaultEffect((IDataObject **)a2, v9);
        else
          v11 = 4;
        DefaultEffect = (unsigned int *)CFSDropTarget::_GetDefaultEffect(a2, a4, v9, a5, v11);
        *a7 = (unsigned int)DefaultEffect;
      }
    }
    CFSDropTarget::_AddVerbs(v9, a6, DefaultEffect, 1u, 2u, 3u, (unsigned int)this, (unsigned int)a8, v13, v14);
  }
  return 0;
}
