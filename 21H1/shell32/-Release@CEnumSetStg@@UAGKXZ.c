/*
 * XREFs of ?Release@CEnumSetStg@@UAGKXZ @ 0x69BAB720
 * Callers:
 *     ?Clone@CEnumSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAC30 (-Clone@CEnumSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?SHCreateSetStgEnum@@YGJQBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAB846 (-SHCreateSetStgEnum@@YGJQBQBU_tagpropertykey@@IPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ??_GCEnumSetStg@@AAEPAXI@Z @ 0x69BAAAFB (--_GCEnumSetStg@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CEnumSetStg::Release(CEnumSetStg *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CEnumSetStg::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
