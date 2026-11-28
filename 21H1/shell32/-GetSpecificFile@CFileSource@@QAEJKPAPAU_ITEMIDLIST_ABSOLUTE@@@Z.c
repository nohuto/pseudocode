/*
 * XREFs of ?GetSpecificFile@CFileSource@@QAEJKPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CF96B1
 * Callers:
 *     ?s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z @ 0x69CFA22B (-s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CFileSource::GetSpecificFile(HDPA **this, unsigned int i, struct _ITEMIDLIST_ABSOLUTE **i_4)
{
  int v3; // esi
  const ITEMIDLIST *Ptr; // eax
  struct _ITEMIDLIST_ABSOLUTE *v5; // eax
  INT_PTR v7; // [esp-4h] [ebp-Ch]

  v3 = 0;
  LODWORD(v7) = i;
  *i_4 = 0;
  Ptr = (const ITEMIDLIST *)DPA_GetPtr(*this[2], v7);
  if ( !Ptr )
    return -2147024809;
  v5 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(Ptr);
  *i_4 = v5;
  if ( !v5 )
    return -2147024882;
  return v3;
}
