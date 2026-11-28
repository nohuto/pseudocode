/*
 * XREFs of ?_FilterHDROP@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z @ 0x69C08A7E (-_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z @ 0x69C09AD8 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AAEKK@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z @ 0x69C0A17E (-_GetDefaultEffect@CFSDropTarget@@AAEKKKKK@Z.c)
 */

int __thiscall CFSDropTarget::_FilterHDROP(
        void *this,
        IDataObject **a2,
        struct tagFORMATETC *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        struct FSMENUINFO *a8)
{
  unsigned int *DefaultEffect; // eax
  unsigned int v9; // esi
  unsigned int v10; // eax
  unsigned int v12; // [esp+0h] [ebp-8h]
  struct FSMENUINFO *v13; // [esp+4h] [ebp-4h]

  DefaultEffect = 0;
  v9 = a5 & 3;
  if ( a7 )
  {
    v10 = CFSDropTarget::_FilesystemAdjustedDefaultEffect(a2, a5 & 3);
    DefaultEffect = (unsigned int *)CFSDropTarget::_GetDefaultEffect((CFSDropTarget *)a2, a4, v9, a5, v10);
    *a7 = (unsigned int)DefaultEffect;
  }
  CFSDropTarget::_AddVerbs(v9, a6, DefaultEffect, 1u, 2u, 0, (unsigned int)this, (unsigned int)a8, v12, v13);
  return 0;
}
