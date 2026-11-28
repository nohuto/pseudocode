/*
 * XREFs of ?_FindChecked@CSelectionManager@@AAEHPAUIItem@@@Z @ 0x69C04B13
 * Callers:
 *     ?GetCheckState@CSelectionManager@@QAEIPAUIItem@@@Z @ 0x69C01C69 (-GetCheckState@CSelectionManager@@QAEIPAUIItem@@@Z.c)
 *     ?SetCheckState@CSelectionManager@@QAEXPAUIItem@@I@Z @ 0x69C03464 (-SetCheckState@CSelectionManager@@QAEXPAUIItem@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSelectionManager::_FindChecked(CSelectionManager *this, struct IItem *a2)
{
  int v2; // ebx
  int *v3; // eax
  int v4; // edi
  int v5; // eax
  _DWORD *ItemPtr; // eax
  CSelectionManager *v8; // [esp+Ch] [ebp-14h]
  int v9; // [esp+14h] [ebp-Ch]
  int v10; // [esp+18h] [ebp-8h] BYREF

  v2 = -1;
  v3 = (int *)*((_DWORD *)this + 3);
  v4 = 0;
  v8 = this;
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  v9 = v5;
  do
  {
    if ( v4 >= v5 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 3), v4);
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, struct IItem *, int *))(*(_DWORD *)*ItemPtr + 24))(
           *(_DWORD *)(*(_DWORD *)*ItemPtr + 24),
           *ItemPtr,
           a2,
           &v10) >= 0
      && !v10 )
    {
      v2 = v4;
    }
    v5 = v9;
    ++v4;
    this = v8;
  }
  while ( v2 == -1 );
  return v2;
}
