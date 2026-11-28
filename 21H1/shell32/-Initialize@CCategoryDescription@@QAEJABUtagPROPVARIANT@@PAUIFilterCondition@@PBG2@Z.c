/*
 * XREFs of ?Initialize@CCategoryDescription@@QAEJABUtagPROPVARIANT@@PAUIFilterCondition@@PBG2@Z @ 0x69A81E16
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PBG4PAPAUICategoryDescription@@@Z @ 0x69A80A2C (-CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGO.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHLocalStrDupW@8 @ 0x698B23B9 (_SHLocalStrDupW@8.c)
 */

HRESULT __thiscall CCategoryDescription::Initialize(
        CCategoryDescription *this,
        const struct tagPROPVARIANT *pvarSrc,
        struct IFilterCondition *a3,
        const unsigned __int16 *pszSrch,
        const unsigned __int16 *a5)
{
  HRESULT v6; // edi

  v6 = PropVariantCopy((PROPVARIANT *)((char *)this + 40), pvarSrc);
  if ( v6 >= 0 )
  {
    if ( a3 )
    {
      *((_DWORD *)this + 1) = a3;
      (*(void (__thiscall **)(_DWORD, struct IFilterCondition *))(*(_DWORD *)a3 + 4))(
        *(_DWORD *)(*(_DWORD *)a3 + 4),
        a3);
    }
    else
    {
      return SHLocalStrDupW(pszSrch, (PWSTR *)this + 2);
    }
  }
  return v6;
}
