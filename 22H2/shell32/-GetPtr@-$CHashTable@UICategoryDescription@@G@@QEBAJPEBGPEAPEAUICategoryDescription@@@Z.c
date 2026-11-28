/*
 * XREFs of ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z @ 0x180261234
 * Callers:
 *     ?OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180261EA0 (-OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z @ 0x180263D90 (-_AddCategory@CDetailCategorizer@@IEAAJPEBGAEBUtagPROPVARIANT@@PEAK@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18022EB7C (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CHashTable<ICategoryDescription,unsigned short>::GetPtr(
        CByteHashTable *a1,
        const unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 v3; // rax
  int *v5; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  return CByteHashTable::_GetValue(a1, a2, 2 * (int)v3 + 2, 0LL, v5, a3, 8);
}
