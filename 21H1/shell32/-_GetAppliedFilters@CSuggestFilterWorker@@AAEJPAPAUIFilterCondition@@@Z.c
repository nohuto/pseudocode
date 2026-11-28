/*
 * XREFs of ?_GetAppliedFilters@CSuggestFilterWorker@@AAEJPAPAUIFilterCondition@@@Z @ 0x69B4353D
 * Callers:
 *     ?_CheckFilters@CSuggestFilterWorker@@AAEJXZ @ 0x69B430B8 (-_CheckFilters@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x69A3EC1C (-GetFilterProperty@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@ABU_tagpropertykey@@PAPAUIFilte.c)
 */

int __thiscall CSuggestFilterWorker::_GetAppliedFilters(CSuggestFilterWorker *this, struct IFilterCondition **a2)
{
  int FilterProperty; // ebx
  unsigned int Data1; // edi
  const struct _tagpropertykey *v6; // [esp+0h] [ebp-2Ch]
  struct IFilterCondition **v7; // [esp+4h] [ebp-28h]
  struct _tagpropertykey v8; // [esp+10h] [ebp-1Ch] BYREF

  *a2 = 0;
  FilterProperty = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 20) + 16))(
                     *(_DWORD *)(**((_DWORD **)this + 20) + 16),
                     *((_DWORD *)this + 20),
                     0,
                     &v8.fmtid.Data2);
  if ( FilterProperty >= 0 )
  {
    FilterProperty = GetFilterProperty(
                       0,
                       *((const ITEMIDLIST **)this + 18),
                       (struct IFilterCondition **)&v8.fmtid.Data2,
                       &v8,
                       v6,
                       v7);
    if ( FilterProperty >= 0 )
    {
      Data1 = v8.fmtid.Data1;
      FilterProperty = (**(int (__thiscall ***)(_DWORD, unsigned int, GUID *, struct IFilterCondition **))v8.fmtid.Data1)(
                         **(_DWORD **)v8.fmtid.Data1,
                         v8.fmtid.Data1,
                         &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                         a2);
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)Data1 + 8))(*(_DWORD *)(*(_DWORD *)Data1 + 8), Data1);
    }
  }
  return FilterProperty;
}
