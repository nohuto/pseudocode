/*
 * XREFs of ?_GetValueFromFilterCondition@CMVQueryEnumString@@AAEJPAUIFilterCondition@@PAPAG@Z @ 0x69B3BF41
 * Callers:
 *     ?_Next@CMVQueryEnumString@@EAEHPAUtagMCSTRING@@@Z @ 0x69B3C820 (-_Next@CMVQueryEnumString@@EAEHPAUtagMCSTRING@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 */

int __thiscall CMVQueryEnumString::_GetValueFromFilterCondition(
        CMVQueryEnumString *this,
        struct IFilterCondition *a2,
        unsigned __int16 **a3)
{
  int StringElem; // edi
  enum tagCONDITION_OPERATION *v6; // [esp+0h] [ebp-40h]
  const struct _GUID *v7; // [esp+0h] [ebp-40h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-3Ch]
  const struct _GUID *v9; // [esp+4h] [ebp-3Ch]
  void *v10; // [esp+10h] [ebp-30h] BYREF
  _DWORD v11[5]; // [esp+14h] [ebp-2Ch] BYREF
  struct _tagpropertykey propvar; // [esp+28h] [ebp-18h] BYREF

  *a3 = 0;
  StringElem = (*(int (__thiscall **)(_DWORD, struct IFilterCondition *, void **))(*(_DWORD *)a2 + 44))(
                 *(_DWORD *)(*(_DWORD *)a2 + 44),
                 a2,
                 &v10);
  if ( StringElem >= 0 )
  {
    StringElem = (*(int (__thiscall **)(_DWORD, void *, DWORD *))(*(_DWORD *)v10 + 32))(
                   *(_DWORD *)(*(_DWORD *)v10 + 32),
                   v10,
                   &propvar.pid);
    if ( StringElem >= 0 )
    {
      StringElem = -2147467259;
      if ( propvar.pid == 3 )
      {
        StringElem = SHGetComparisonInfo(v11, (_DWORD **)v10, 0, &propvar, v6, v8);
        if ( StringElem >= 0 )
        {
          StringElem = -2147467259;
          if ( v11[4] == *((_DWORD *)this + 7)
            && IsEqualGUID(v7, v9)
            && PropVariantGetElementCount((const PROPVARIANT *const)&propvar) == 1 )
          {
            StringElem = PropVariantGetStringElem((const PROPVARIANT *const)&propvar, 0, a3);
          }
          PropVariantClear((PROPVARIANT *)&propvar);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return StringElem;
}
