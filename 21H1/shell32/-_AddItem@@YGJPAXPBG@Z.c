/*
 * XREFs of ?_AddItem@@YGJPAXPBG@Z @ 0x69ABAB31
 * Callers:
 *     ?OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z @ 0x69AB925E (-OpenWithListRegister@@YGJKPBG0PAUIAssociationElement@@@Z.c)
 * Callees:
 *     _EnumMRUListW@16 @ 0x698EEB31 (_EnumMRUListW@16.c)
 *     _AddMRUStringW@8 @ 0x69CEE085 (_AddMRUStringW@8.c)
 *     _DelMRUString@8 @ 0x69CEE1D7 (_DelMRUString@8.c)
 */

int __fastcall _AddItem(void *a1, unsigned int a2)
{
  int v3; // edi
  signed int i; // esi

  v3 = 0;
  if ( a1 )
  {
    for ( i = EnumMRUListW(a1, 0xFFFFFFFF, 0, 0); i >= 10; DelMRUString(a1, i) )
      --i;
    if ( AddMRUStringW(a1, a2) < 0 )
      return -2147418113;
  }
  return v3;
}
