/*
 * XREFs of ?v_GetValue@CCalendarControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69A23590
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CApplyDateChange_CreateInstance@@YGJABU_tagpropertykey@@U_FILETIME@@ABU_GUID@@PAPAX@Z @ 0x69A201B8 (-CApplyDateChange_CreateInstance@@YGJABU_tagpropertykey@@U_FILETIME@@ABU_GUID@@PAPAX@Z.c)
 *     ?_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@12HPAPAUICondition@@@Z @ 0x69A22077 (-_CreateDateTimeConditionRange@@YGJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIA.c)
 *     ?_FormatDisplayText@CCalendarControl@@AAEJABU_tagpropertykey@@PBUtagPROPVARIANT@@1PAPAG@Z @ 0x69A22360 (-_FormatDisplayText@CCalendarControl@@AAEJABU_tagpropertykey@@PBUtagPROPVARIANT@@1PAPAG@Z.c)
 *     ?_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69A227CD (-_GetPropVariant@CCalendarControl@@AAEJPAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AAEJPAUtagPROPVARIANT@@0PAH@Z @ 0x69A22877 (-_GetPropVariantRange@CCalendarControl@@AAEJPAUtagPROPVARIANT@@0PAH@Z.c)
 *     ?_GetPropertyValue@CCalendarControl@@AAEJABU_GUID@@PAPAX@Z @ 0x69A228F5 (-_GetPropertyValue@CCalendarControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     _CreateSimplePropertyChangeFromUnknown@16 @ 0x69BE8E17 (_CreateSimplePropertyChangeFromUnknown@16.c)
 */

HRESULT __thiscall CCalendarControl::v_GetValue(HWND *this, struct _GUID *a2, void **a3)
{
  struct _GUID *v3; // esi
  HRESULT PropertyValue; // edi
  int v6; // ecx
  HWND v7; // ecx
  PROPVARIANT *p_propvar; // eax
  int (__thiscall *v9)(_DWORD, HWND, struct _tagpropertykey *); // ecx
  const struct _tagpropertykey *v10; // ecx
  enum tagCONDITION_OPERATION v11; // ecx
  const struct _GUID *v13; // [esp+0h] [ebp-68h]
  const struct _GUID *v14; // [esp+0h] [ebp-68h]
  const struct _GUID *v15; // [esp+0h] [ebp-68h]
  int v16; // [esp+0h] [ebp-68h]
  const struct _GUID *v17; // [esp+4h] [ebp-64h]
  const struct _GUID *v18; // [esp+4h] [ebp-64h]
  void **v19; // [esp+4h] [ebp-64h]
  struct ICondition **v20; // [esp+4h] [ebp-64h]
  void *v21; // [esp+14h] [ebp-54h] BYREF
  struct tagPROPVARIANT v22; // [esp+18h] [ebp-50h] BYREF
  PROPVARIANT propvar; // [esp+28h] [ebp-40h] BYREF
  struct tagPROPVARIANT v24; // [esp+38h] [ebp-30h] BYREF
  struct _tagpropertykey v25; // [esp+50h] [ebp-18h] BYREF

  v3 = a2;
  v21 = a2;
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Properties_CalendarControl_GetValue_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v24);
  *a3 = 0;
  PropertyValue = -2147467262;
  if ( IsEqualGUID(v13, v17) )
  {
    PropertyValue = CCalendarControl::_GetPropertyValue(this, a2, a3);
    goto LABEL_26;
  }
  if ( IsEqualGUID(v14, v18) )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyValue = CCalendarControl::_GetPropVariant(this, &propvar);
    if ( PropertyValue < 0 )
      goto LABEL_26;
    if ( PropVariantGetElementCount(&propvar) != 1 || PropVariantToFileTime(&propvar, 1, &v22.filetime) < 0 )
      goto LABEL_12;
    qmemcpy(&v24, &PKEY_Null, 0x14u);
    v7 = this[11];
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, HWND, struct tagPROPVARIANT *))(*(_DWORD *)v7 + 12))(
        *(_DWORD *)(*(_DWORD *)v7 + 12),
        v7,
        &v24);
    v3 = (struct _GUID *)v21;
    PropertyValue = CApplyDateChange_CreateInstance(
                      (IID *)v21,
                      &v24,
                      (struct _tagpropertykey *)a3,
                      v22.filetime,
                      v15,
                      v19);
    if ( PropertyValue < 0 )
    {
LABEL_12:
      PropertyValue = CCalendarControl::_GetPropertyValue(this, &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v21);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = CreateSimplePropertyChangeFromUnknown(v3, a3);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
      }
    }
    p_propvar = &propvar;
    goto LABEL_25;
  }
  if ( IsEqualGUID(v15, (const struct _GUID *)v19) )
  {
    if ( (unsigned int)this[18] >= 2 )
    {
      if ( this[11] )
      {
        memset(&propvar, 0, sizeof(propvar));
        memset(&v24, 0, sizeof(v24));
        PropertyValue = CCalendarControl::_GetPropVariantRange(this, &propvar, &v24, &v22.lVal);
        if ( PropertyValue >= 0 )
        {
          v9 = *(int (__thiscall **)(_DWORD, HWND, struct _tagpropertykey *))(*(_DWORD *)this[11] + 12);
          PropertyValue = v9(v9, this[11], &v25);
          if ( PropertyValue >= 0 )
          {
            PropertyValue = CCalendarControl::_FormatDisplayText(
                              (CCalendarControl *)this,
                              v10,
                              &propvar,
                              &v24,
                              (unsigned __int16 **)&v22.decVal.Hi32);
            if ( PropertyValue >= 0 )
            {
              PropertyValue = _CreateDateTimeConditionRange(
                                &v25,
                                &propvar,
                                v11,
                                &v24,
                                (enum tagCONDITION_OPERATION)v22.lVal,
                                (struct ICondition **)&v22,
                                v16,
                                v20);
              if ( PropertyValue >= 0 )
              {
                PropertyValue = CFilterCondition::s_CreateInstance(
                                  (const OLECHAR *)v22.decVal.Hi32,
                                  0,
                                  &v25,
                                  4,
                                  *(_DWORD ***)&v22.vt,
                                  (IID *)v21,
                                  a3);
                (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&v22.vt + 8))(
                  *(_DWORD *)(**(_DWORD **)&v22.vt + 8),
                  *(_DWORD *)&v22.vt);
              }
              CoTaskMemFree((LPVOID)v22.decVal.Hi32);
            }
          }
          PropVariantClear(&propvar);
          p_propvar = &v24;
LABEL_25:
          PropVariantClear(p_propvar);
        }
      }
    }
  }
LABEL_26:
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Properties_CalendarControl_GetValue_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v24);
  return PropertyValue;
}
