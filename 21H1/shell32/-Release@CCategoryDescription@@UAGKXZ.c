/*
 * XREFs of ?Release@CCategoryDescription@@UAGKXZ @ 0x69A837E0
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PBG4PAPAUICategoryDescription@@@Z @ 0x69A80A2C (-CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGO.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCategoryDescription@@AAE@XZ @ 0x69A801F0 (--1CCategoryDescription@@AAE@XZ.c)
 */

signed __int32 __stdcall CCategoryDescription::Release(CCategoryDescription *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 15);
  if ( !v1 && this )
  {
    CCategoryDescription::~CCategoryDescription(this);
    operator delete(this);
  }
  return v1;
}
