/*
 * XREFs of ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QBEJPBGPAPAUICategoryDescription@@@Z @ 0x69A81A46
 * Callers:
 *     ?OnGetCategoryDescription@CDetailCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A82390 (-OnGetCategoryDescription@CDetailCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 *     ?_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z @ 0x69A83D72 (-_AddCategory@CDetailCategorizer@@IAEJPBGABUtagPROPVARIANT@@PAK@Z.c)
 * Callees:
 *     ?_SizeOfString@@YGIPBG@Z @ 0x699266AA (-_SizeOfString@@YGIPBG@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 */

int __thiscall CHashTable<ICategoryDescription,unsigned short>::GetPtr(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  unsigned int v4; // eax
  int *v5; // ecx

  v4 = _SizeOfString(a2);
  return CByteHashTable::_GetValue(this, a2, v4, 0, v5, a3, 4u);
}
