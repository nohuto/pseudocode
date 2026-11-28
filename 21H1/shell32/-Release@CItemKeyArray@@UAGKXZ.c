/*
 * XREFs of ?Release@CItemKeyArray@@UAGKXZ @ 0x69AC39C0
 * Callers:
 *     ?Release@CItemKeyArray@@W3AGKXZ @ 0x699AB990 (-Release@CItemKeyArray@@W3AGKXZ.c)
 *     ?CreateItemKeyArray@@YGJPAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z @ 0x69AC310C (-CreateItemKeyArray@@YGJPAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PAPAUIItemKeyArray@@@Z.c)
 * Callees:
 *     ??_GCItemKeyArray@@AAEPAXI@Z @ 0x69AC3034 (--_GCItemKeyArray@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CItemKeyArray::Release(CItemKeyArray *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CItemKeyArray::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
