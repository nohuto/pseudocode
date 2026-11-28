/*
 * XREFs of ?InvokeSelectionContextMenu@CListViewHost@@UAGJH@Z @ 0x69C028B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CollapseAllGroups@CListViewHost@@UAGJXZ @ 0x69C016C0 (-CollapseAllGroups@CListViewHost@@UAGJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UAGJXZ @ 0x69C01990 (-ExpandAllGroups@CListViewHost@@UAGJXZ.c)
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AAEXHH@Z @ 0x69C048DA (-_ExpandOrCollapseGroup@CListViewHost@@AAEXHH@Z.c)
 */

int __stdcall CListViewHost::InvokeSelectionContextMenu(void **this, int a2)
{
  int (__thiscall *v2)(_DWORD, void *, unsigned int *); // ecx
  int (__thiscall *v3)(_DWORD, void *, unsigned int *); // ecx
  unsigned int v5; // [esp+8h] [ebp-8h] BYREF

  if ( ((unsigned int)this[114] & 0x200) != 0 )
  {
    switch ( a2 )
    {
      case 28755:
        CListViewHost::ExpandAllGroups(this);
        break;
      case 28756:
        CListViewHost::CollapseAllGroups(this);
        break;
      case 28757:
        v3 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this[119] + 440);
        if ( v3(v3, this[119], &v5) >= 0 )
          CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)(this - 9), v5, 0);
        break;
      case 28758:
        v2 = *(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this[119] + 440);
        if ( v2(v2, this[119], &v5) >= 0 )
          CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)(this - 9), v5, 1);
        break;
    }
  }
  return 0;
}
