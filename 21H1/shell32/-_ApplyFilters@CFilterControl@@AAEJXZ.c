/*
 * XREFs of ?_ApplyFilters@CFilterControl@@AAEJXZ @ 0x69A538CE
 * Callers:
 *     ?_CheckAndApplyFilter@CFilterControl@@AAEXH@Z @ 0x69A53A4D (-_CheckAndApplyFilter@CFilterControl@@AAEXH@Z.c)
 *     ?_OnCheckItem@CFilterControl@@AAEJIH@Z @ 0x69A54959 (-_OnCheckItem@CFilterControl@@AAEJIH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z @ 0x69A5403A (-_GetFilterForCheckedItems@CFilterControl@@AAEJPAPAUIFilterCondition@@@Z.c)
 */

int __thiscall CFilterControl::_ApplyFilters(CFilterControl *this)
{
  int v2; // edi
  int (__thiscall *v3)(_DWORD, _DWORD, _DWORD, char *, int); // ecx
  struct IFilterCondition *v5; // [esp+8h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 27) )
  {
    CFilterControl::_GetFilterForCheckedItems(this, &v5);
    v6 = 0;
    if ( v5 )
    {
      v2 = (**(int (__thiscall ***)(_DWORD, struct IFilterCondition *, GUID *, int *))v5)(
             **(_DWORD **)v5,
             v5,
             &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
             &v6);
      if ( v2 < 0 )
      {
LABEL_6:
        SafeRelease<IFolderFilter>(&v6);
        SafeRelease<IFolderFilter>((int *)&v5);
        return v2;
      }
      v2 = v6;
    }
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, char *, int))(**((_DWORD **)this + 9) + 12);
    v2 = v3(v3, *((_DWORD *)this + 9), *((_DWORD *)this + 7), (char *)this + 72, v2);
    goto LABEL_6;
  }
  return v2;
}
