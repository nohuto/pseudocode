/*
 * XREFs of ?_GetFilterCondPropVars@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@PAUtagPROPVARIANT@@1@Z @ 0x69B0E778
 * Callers:
 *     ?_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z @ 0x69B0EAF5 (-_SetFilterCondition@CEnumeratedDropListControl@@AAEJPAUIFilterCondition@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 *     ??$NextObject@UICondition@@@@YGJPAUIEnumUnknown@@PAPAUICondition@@@Z @ 0x69A5C1F6 (--$NextObject@UICondition@@@@YGJPAUIEnumUnknown@@PAPAUICondition@@@Z.c)
 */

int __thiscall CEnumeratedDropListControl::_GetFilterCondPropVars(
        CEnumeratedDropListControl *this,
        struct IFilterCondition *a2,
        PROPVARIANT *pvar,
        struct _tagpropertykey *a4)
{
  int v4; // edi
  enum tagCONDITION_OPERATION *v6; // [esp+0h] [ebp-40h]
  enum tagCONDITION_OPERATION *v7; // [esp+0h] [ebp-40h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-3Ch]
  struct tagPROPVARIANT *v9; // [esp+4h] [ebp-3Ch]
  struct ICondition v10; // [esp+14h] [ebp-2Ch] BYREF
  struct ICondition v11; // [esp+18h] [ebp-28h] BYREF
  unsigned int v12; // [esp+1Ch] [ebp-24h] BYREF
  _DWORD **v13; // [esp+20h] [ebp-20h] BYREF
  _DWORD **v14; // [esp+24h] [ebp-1Ch] BYREF
  void *v15; // [esp+28h] [ebp-18h] BYREF
  void *v16; // [esp+2Ch] [ebp-14h] BYREF
  int v17; // [esp+3Ch] [ebp-4h]

  v15 = 0;
  v17 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, struct IFilterCondition *, void **))(*(_DWORD *)a2 + 44))(
         *(_DWORD *)(*(_DWORD *)a2 + 44),
         a2,
         &v15);
  if ( v4 < 0 )
    goto LABEL_18;
  v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v15 + 32))(
         *(_DWORD *)(*(_DWORD *)v15 + 32),
         v15,
         &v12);
  if ( v4 < 0 )
    goto LABEL_18;
  v4 = -2147467259;
  if ( v12 )
    goto LABEL_18;
  v16 = 0;
  LOBYTE(v17) = 1;
  v4 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v15 + 36))(
         *(_DWORD *)(*(_DWORD *)v15 + 36),
         v15,
         &_GUID_00000100_0000_0000_c000_000000000046,
         &v16);
  if ( v4 >= 0 )
  {
    v13 = 0;
    LOBYTE(v17) = 2;
    if ( NextObject<ICondition>(v16, &v13) )
    {
      v4 = -2147467259;
    }
    else
    {
      v14 = 0;
      LOBYTE(v17) = 3;
      if ( NextObject<ICondition>(v16, &v14)
        || (v4 = SHGetComparisonInfo(0, v13, &v11, (struct _tagpropertykey *)pvar, v6, v8), v4 >= 0)
        && (v4 = SHGetComparisonInfo(0, v14, &v10, a4, v7, v9), v4 >= 0)
        && (v11.lpVtbl != (struct IConditionVtbl *)6 || v10.lpVtbl != (struct IConditionVtbl *)3) )
      {
        v4 = -2147467259;
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  }
  LOBYTE(v17) = 4;
  if ( v16 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  if ( v4 < 0 )
  {
LABEL_18:
    PropVariantClear(pvar);
    PropVariantClear((PROPVARIANT *)a4);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  return v4;
}
