/*
 * XREFs of ?_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z @ 0x69C053FC
 * Callers:
 *     ?BeginSubItemEdit@CListViewHost@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C01500 (-BeginSubItemEdit@CListViewHost@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 *     ?GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z @ 0x69C023C0 (-GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z.c)
 *     ?GetSubItemTitle@CListViewHost@@UAGJHPAGH@Z @ 0x69C02500 (-GetSubItemTitle@CListViewHost@@UAGJHPAGH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AAEHH@Z @ 0x69C04088 (-_ColumnIndexToOrder@CListViewHost@@AAEHH@Z.c)
 */

int __thiscall CListViewHost::_MapSubItemToKey(CListViewHost *this, int a2, struct _tagpropertykey *a3)
{
  int result; // eax
  int v5; // edi
  int v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, int, int, struct _tagpropertykey *); // ecx
  int v8; // [esp-8h] [ebp-20h]
  unsigned int v9; // [esp+10h] [ebp-8h] BYREF

  v8 = *((_DWORD *)this + 128);
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v8 + 116))(
             *(_DWORD *)(*(_DWORD *)v8 + 116),
             v8,
             &v9);
  if ( result >= 0 )
  {
    v5 = 0;
    if ( v9 == 4 )
    {
      v6 = a2;
    }
    else
    {
      v5 = 1;
      v6 = CListViewHost::_ColumnIndexToOrder(this, a2);
    }
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, struct _tagpropertykey *))(**((_DWORD **)this + 156) + 104);
    return v7(v7, *((_DWORD *)this + 156), v5, v6, a3);
  }
  return result;
}
