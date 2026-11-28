/*
 * XREFs of ?_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z @ 0x69B0EAF5
 * Callers:
 *     ?v_SetValue@CEnumeratedDropListControl@@MAEJPAUIUnknown@@@Z @ 0x69B10330 (-v_SetValue@CEnumeratedDropListControl@@MAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@PAUtagPROPVARIANT@@1@Z @ 0x69B0E778 (-_GetFilterCondPropVars@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@PAUtagPROPVARIANT@@.c)
 *     ?_SetIndex@CDropListControlBase@@IAEJHI@Z @ 0x69B0EC64 (-_SetIndex@CDropListControlBase@@IAEJHI@Z.c)
 *     ?v_GetValueCount@CEnumeratedDropListControl@@MAEJPAI@Z @ 0x69B10020 (-v_GetValueCount@CEnumeratedDropListControl@@MAEJPAI@Z.c)
 */

int __thiscall CEnumeratedDropListControl::_SetFilterCondition(
        CEnumeratedDropListControl *this,
        struct IFilterCondition *a2)
{
  int FilterCondPropVars; // esi
  int v4; // edi
  unsigned int v5; // ebx
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, GUID *, struct IFilterCondition **); // ecx
  CEnumeratedDropListControl *v7; // ecx
  int v10; // [esp+14h] [ebp-5Ch]
  PROPVARIANT propvar1; // [esp+18h] [ebp-58h] BYREF
  PROPVARIANT v12; // [esp+28h] [ebp-48h] BYREF
  PROPVARIANT pvar; // [esp+38h] [ebp-38h] BYREF
  PROPVARIANT propvar2; // [esp+48h] [ebp-28h] BYREF
  unsigned int v15; // [esp+58h] [ebp-18h] BYREF
  struct IFilterCondition *v16[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v17; // [esp+6Ch] [ebp-4h]

  memset(&propvar1, 0, sizeof(propvar1));
  memset(&v12, 0, sizeof(v12));
  FilterCondPropVars = CEnumeratedDropListControl::_GetFilterCondPropVars(
                         this,
                         a2,
                         &propvar1,
                         (struct _tagpropertykey *)&v12);
  if ( FilterCondPropVars >= 0 )
  {
    v4 = 0;
    v15 = 0;
    FilterCondPropVars = CEnumeratedDropListControl::v_GetValueCount(this, &v15);
    if ( FilterCondPropVars >= 0 )
    {
      v10 = 0;
      v5 = 0;
      do
      {
        if ( v4 || v5 >= v15 )
          break;
        v16[0] = 0;
        v17 = 0;
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, struct IFilterCondition **))(**((_DWORD **)this + 57) + 20);
        FilterCondPropVars = v6(v6, *((_DWORD *)this + 57), v5, &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, v16);
        if ( FilterCondPropVars >= 0 )
        {
          memset(&propvar2, 0, sizeof(propvar2));
          memset(&pvar, 0, sizeof(pvar));
          FilterCondPropVars = CEnumeratedDropListControl::_GetFilterCondPropVars(
                                 v7,
                                 v16[0],
                                 &propvar2,
                                 (struct _tagpropertykey *)&pvar);
          if ( FilterCondPropVars < 0 )
          {
            v4 = v10;
          }
          else
          {
            if ( PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) < 0
              || PropVariantCompareEx(&v12, &pvar, PVCU_DEFAULT, 0) > 0
              || (FilterCondPropVars = CDropListControlBase::_SetIndex(this, 1, v5), FilterCondPropVars < 0) )
            {
              v4 = v10;
            }
            else
            {
              v4 = 1;
              v10 = 1;
            }
            PropVariantClear(&propvar2);
            PropVariantClear(&pvar);
          }
        }
        v17 = -1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
        ++v5;
      }
      while ( FilterCondPropVars >= 0 );
      if ( FilterCondPropVars >= 0 )
        FilterCondPropVars = v4 != 0 ? 0 : -2147467259;
    }
    PropVariantClear(&v12);
    PropVariantClear(&propvar1);
  }
  return FilterCondPropVars;
}
