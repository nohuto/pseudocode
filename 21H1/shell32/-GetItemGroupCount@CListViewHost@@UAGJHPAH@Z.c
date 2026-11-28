/*
 * XREFs of ?GetItemGroupCount@CListViewHost@@UAGJHPAH@Z @ 0x698D5360
 * Callers:
 *     ?_ValidateGroupIndex@CSelectionManager@@AAEHPAVCListViewHost@@HH@Z @ 0x69C06653 (-_ValidateGroupIndex@CSelectionManager@@AAEHPAVCListViewHost@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetItemGroup@CListViewHost@@UAGJHHPAH@Z @ 0x69C01F00 (-GetItemGroup@CListViewHost@@UAGJHHPAH@Z.c)
 */

int __stdcall CListViewHost::GetItemGroupCount(CListViewHost *this, unsigned int a2, int *a3)
{
  int v3; // esi
  int v5; // ecx
  int v6; // [esp+8h] [ebp-4h] BYREF

  v3 = -2147467259;
  *a3 = 0;
  if ( (*((_DWORD *)this + 121) & 0x200) != 0 )
  {
    v5 = *((_DWORD *)this + 165);
    if ( v5 )
    {
      return (*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v5 + 32))(
               *(_DWORD *)(*(_DWORD *)v5 + 32),
               v5,
               a2,
               a3);
    }
    else if ( CListViewHost::GetItemGroup(this, a2, 0, &v6) >= 0 )
    {
      v3 = 0;
      *a3 = 1;
    }
  }
  return v3;
}
