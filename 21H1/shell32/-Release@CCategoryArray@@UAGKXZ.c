/*
 * XREFs of ?Release@CCategoryArray@@UAGKXZ @ 0x69A837B0
 * Callers:
 *     ?CreateCategoryArray@@YGJHPAV?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@PAPAUICategoryDescriptionArray@@@Z @ 0x69A809B9 (-CreateCategoryArray@@YGJHPAV-$CDPA@UICategoryDescription@@V-$CTContainer_PolicyUnOwned@UICatego.c)
 * Callees:
 *     ??_GCCategoryArray@@AAEPAXI@Z @ 0x69A80434 (--_GCCategoryArray@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CCategoryArray::Release(CCategoryArray *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CCategoryArray::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
