/*
 * XREFs of ?IsVarTypeInteger@@YGHG@Z @ 0x69B0D7D1
 * Callers:
 *     ?v_Commit@CTextPropertyControl@@EAEXXZ @ 0x698BE670 (-v_Commit@CTextPropertyControl@@EAEXXZ.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z @ 0x69B0F800 (-v_CreateActiveWindow@CTextPropertyControl@@EAEPAUHWND__@@PAU2@PBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall IsVarTypeInteger(unsigned __int16 a1)
{
  return a1 >= 2u && (a1 <= 3u || a1 == 16 || a1 == 20) || a1 >= 0x11u && (a1 <= 0x13u || a1 == 21);
}
