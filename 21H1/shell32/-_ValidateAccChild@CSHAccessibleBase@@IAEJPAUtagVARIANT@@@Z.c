/*
 * XREFs of ?_ValidateAccChild@CSHAccessibleBase@@IAEJPAUtagVARIANT@@@Z @ 0x69CB1DFE
 * Callers:
 *     ?accDoDefaultAction@CSHAccessibleBase@@UAGJUtagVARIANT@@@Z @ 0x69CB1E80 (-accDoDefaultAction@CSHAccessibleBase@@UAGJUtagVARIANT@@@Z.c)
 *     ?accLocation@CSHAccessibleBase@@UAGJPAJ000UtagVARIANT@@@Z @ 0x69CB1F50 (-accLocation@CSHAccessibleBase@@UAGJPAJ000UtagVARIANT@@@Z.c)
 *     ?accSelect@CSHAccessibleBase@@UAGJJUtagVARIANT@@@Z @ 0x69CB2060 (-accSelect@CSHAccessibleBase@@UAGJJUtagVARIANT@@@Z.c)
 *     ?accSelect@CSHAccessibleHWNDBase@@UAGJJUtagVARIANT@@@Z @ 0x69CB2080 (-accSelect@CSHAccessibleHWNDBase@@UAGJJUtagVARIANT@@@Z.c)
 *     ?get_accChild@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z @ 0x69CB20E0 (-get_accChild@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAUIDispatch@@@Z.c)
 *     ?get_accKeyboardShortcut@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CB2140 (-get_accKeyboardShortcut@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z.c)
 *     ?get_accDescription@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CB2170 (-get_accDescription@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z.c)
 *     ?get_accHelp@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CB2250 (-get_accHelp@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z.c)
 *     ?get_accHelpTopic@CSHAccessibleBase@@UAGJPAPAGUtagVARIANT@@PAJ@Z @ 0x69CB22A0 (-get_accHelpTopic@CSHAccessibleBase@@UAGJPAPAGUtagVARIANT@@PAJ@Z.c)
 *     ?get_accName@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CB22D0 (-get_accName@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z.c)
 *     ?get_accRole@CSHAccessibleBase@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CB2370 (-get_accRole@CSHAccessibleBase@@UAGJUtagVARIANT@@PAU2@@Z.c)
 *     ?get_accState@CSHAccessibleBase@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CB2400 (-get_accState@CSHAccessibleBase@@UAGJUtagVARIANT@@PAU2@@Z.c)
 *     ?get_accState@CSHAccessibleHWNDBase@@UAGJUtagVARIANT@@PAU2@@Z @ 0x69CB2450 (-get_accState@CSHAccessibleHWNDBase@@UAGJUtagVARIANT@@PAU2@@Z.c)
 *     ?get_accValue@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CB24E0 (-get_accValue@CSHAccessibleBase@@UAGJUtagVARIANT@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall CSHAccessibleBase::_ValidateAccChild(CSHAccessibleBase *this, struct tagVARIANT *pvargDest)
{
  HRESULT v3; // edx
  VARTYPE vt; // si

  v3 = 0;
  vt = pvargDest->vt;
  if ( pvargDest->vt == 16396 )
  {
    while ( v3 >= 0 )
    {
      v3 = VariantCopy(pvargDest, pvargDest->pvarVal);
      vt = pvargDest->vt;
      if ( pvargDest->vt != 16396 )
      {
        if ( v3 < 0 )
          return v3;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( vt == 3
      && pvargDest->lVal >= 0
      && pvargDest->lVal < (*(int (__thiscall **)(CSHAccessibleBase *))(*(_DWORD *)this + 120))(this) + 1 )
    {
      return 0;
    }
    else
    {
      return -2147024809;
    }
  }
  return v3;
}
