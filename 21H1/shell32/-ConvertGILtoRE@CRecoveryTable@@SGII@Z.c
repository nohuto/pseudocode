/*
 * XREFs of ?ConvertGILtoRE@CRecoveryTable@@SGII@Z @ 0x6991C191
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z @ 0x6991BE92 (-AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z.c)
 *     ?_StampIcons@@YGXIPAPAUHICON__@@@Z @ 0x69A74256 (-_StampIcons@@YGXIPAPAUHICON__@@@Z.c)
 *     _SHAddSparseIcon@12 @ 0x69AA6645 (_SHAddSparseIcon@12.c)
 *     _SHELL32_StampIconForFile@12 @ 0x69AD4BB0 (_SHELL32_StampIconForFile@12.c)
 * Callees:
 *     <none>
 */

int __fastcall CRecoveryTable::ConvertGILtoRE(__int16 a1)
{
  int result; // eax

  result = 16 * (a1 & 1);
  if ( (a1 & 0x200) != 0 )
    result |= 0x20u;
  if ( (a1 & 0x400) != 0 )
    result |= 0x40u;
  if ( (a1 & 0x28) == 0 )
    result |= 0x80u;
  if ( (a1 & 0x800) != 0 )
    result |= 0x100u;
  if ( (a1 & 0x2000) != 0 )
    result |= 0x400u;
  if ( (a1 & 0x1000) != 0 )
    return result | 0x200;
  return result;
}
