/*
 * XREFs of ?AddCategory@CBaseCategorizer@@IAEJK@Z @ 0x69A8064D
 * Callers:
 *     ?SetCategory@CBaseCategorizer@@UAGJPAUICategorizableItem@@ABU_tagpropertykey@@PAUIShellFolder2@@W4SETCAT_FLAGS@@@Z @ 0x69A83BF0 (-SetCategory@CBaseCategorizer@@UAGJPAUICategorizableItem@@ABU_tagpropertykey@@PAUIShellFolder2@@.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x6996480D (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 */

int __thiscall CBaseCategorizer::AddCategory(CBaseCategorizer *this, unsigned __int8 Src)
{
  int Value; // esi
  CByteHashTable *v4; // ebx
  unsigned __int8 *v5; // ecx

  Value = -2147024882;
  v4 = (CBaseCategorizer *)((char *)this + 52);
  if ( *((_DWORD *)this + 16)
    || CByteHashTable::Create((CBaseCategorizer *)((char *)this + 52), 0x43u, 4u, 4u, (unsigned int)this, 0) >= 0 )
  {
    Value = CByteHashTable::_GetValue(v4, &Src, 4u, 0, (int *)this, 0, 0);
    if ( Value < 0 )
    {
      Value = CByteHashTable::_AddUpdateItem(v4, (int)v4, 1, &Src, 4u, &Src, 4u, v5, 0);
      if ( Value >= 0 )
        SafeRelease<IBrowserProgressSessionProvider>((int *)this + 21);
    }
  }
  return Value;
}
