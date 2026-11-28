/*
 * XREFs of ??0out_of_range@std@@QAE@PBD@Z @ 0x10126DE1
 * Callers:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPBD@Z @ 0x10126EA3 (-_Xout_of_range@std@@YAXPBD@Z.c)
 * Callees:
 *     ??0exception@@QAE@ABQBD@Z_0 @ 0x10127B96 (--0exception@@QAE@ABQBD@Z_0.c)
 */

std::out_of_range *__thiscall std::out_of_range::out_of_range(std::out_of_range *this, char *a2)
{
  char *v4; // [esp+4h] [ebp-4h] BYREF

  v4 = a2;
  exception::exception(this, (const char *const *)&v4);
  *(_DWORD *)this = &std::length_error::`vftable';
  return this;
}
