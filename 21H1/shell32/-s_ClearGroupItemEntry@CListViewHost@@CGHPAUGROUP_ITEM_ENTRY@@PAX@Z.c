/*
 * XREFs of ?s_ClearGroupItemEntry@CListViewHost@@CGHPAUGROUP_ITEM_ENTRY@@PAX@Z @ 0x69C06730
 * Callers:
 *     ?_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z @ 0x69C041D1 (-_CreateGroupEntry@CListViewHost@@AAEJPAUIItem@@PAUGROUP_ITEM_ENTRY@@@Z.c)
 *     ?_InsertGroup@CListViewHost@@AAEJIH@Z @ 0x69C05252 (-_InsertGroup@CListViewHost@@AAEJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AAEJI@Z @ 0x69C05CCD (-_PrimeGroupCollection@CListViewHost@@AAEJI@Z.c)
 *     ?_RemoveGroup@CListViewHost@@AAEJH@Z @ 0x69C05E96 (-_RemoveGroup@CListViewHost@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CViewGroup@@UAGKXZ @ 0x69C03380 (-Release@CViewGroup@@UAGKXZ.c)
 *     ?_ReleaseCurrentCollection@CViewGroup@@AAEXXZ @ 0x69C05E63 (-_ReleaseCurrentCollection@CViewGroup@@AAEXXZ.c)
 *     ?_UnadviseItem@CViewGroup@@AAEXXZ @ 0x69C06258 (-_UnadviseItem@CViewGroup@@AAEXXZ.c)
 */

int __stdcall CListViewHost::s_ClearGroupItemEntry(CViewGroup **p, void *pData)
{
  CViewGroup *v2; // esi
  CViewGroup *v3; // eax
  CViewGroup *v4; // ecx

  if ( p )
  {
    v2 = *p;
    if ( *p )
    {
      CViewGroup::_ReleaseCurrentCollection(*p);
      CViewGroup::_UnadviseItem(v2);
      v3 = *p;
      *p = 0;
      if ( v3 )
        CViewGroup::Release(v3);
    }
    v4 = p[1];
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, CViewGroup *, CViewGroup *))(*(_DWORD *)v4 + 52))(
        *(_DWORD *)(*(_DWORD *)v4 + 52),
        v4,
        p[2]);
      (*(void (__thiscall **)(_DWORD, CViewGroup *))(*(_DWORD *)p[1] + 8))(*(_DWORD *)(*(_DWORD *)p[1] + 8), p[1]);
    }
    *p = 0;
    p[1] = 0;
    p[2] = 0;
  }
  return 1;
}
