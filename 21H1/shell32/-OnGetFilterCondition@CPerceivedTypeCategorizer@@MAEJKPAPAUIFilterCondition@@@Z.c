/*
 * XREFs of ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A82650
 * Callers:
 *     ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A82410 (-OnGetCategoryDescription@CPerceivedTypeCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@0PAPAUIFilterCondition@@@Z @ 0x69A80BA6 (-CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVA.c)
 */

int __thiscall CPerceivedTypeCategorizer::OnGetFilterCondition(
        CPerceivedTypeCategorizer *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  int result; // eax
  enum tagCONDITION_OPERATION v4; // ecx
  const unsigned __int16 *v5; // [esp+0h] [ebp-820h]
  struct IFilterCondition **v6; // [esp+4h] [ebp-81Ch]
  struct _tagpropertykey propvar[103]; // [esp+Ch] [ebp-814h] BYREF

  *(_DWORD *)&a3->vt = 0;
  LOWORD(propvar[0].fmtid.Data1) = 3;
  *(_DWORD *)propvar[0].fmtid.Data4 = a2 - 10;
  result = PSFormatForDisplay(
             &PKEY_PerceivedType,
             (const PROPVARIANT *const)propvar,
             PDFF_DEFAULT,
             (LPWSTR)&propvar[0].pid,
             0x400u);
  if ( result >= 0 )
  {
    LOWORD(propvar[0].fmtid.Data1) = 3;
    *(_DWORD *)propvar[0].fmtid.Data4 = a2 - 10;
    return CreateFilterConditionValueEx(
             (const OLECHAR *)&propvar[0].pid,
             (const unsigned __int16 *)&PKEY_PerceivedType,
             (const unsigned __int16 *)1,
             propvar,
             v4,
             a3,
             v5,
             v6);
  }
  return result;
}
