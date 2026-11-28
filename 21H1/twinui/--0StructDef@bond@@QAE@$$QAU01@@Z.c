/*
 * XREFs of ??0StructDef@bond@@QAE@$$QAU01@@Z @ 0x103F37B2
 * Callers:
 *     ??$_Uninit_move@PAUStructDef@bond@@PAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YGPAUStructDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100C8EE2 (--$_Uninit_move@PAUStructDef@bond@@PAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YGPAUStru.c)
 * Callees:
 *     ??0Metadata@bond@@QAE@$$QAU01@@Z @ 0x103F3055 (--0Metadata@bond@@QAE@$$QAU01@@Z.c)
 */

_DWORD *__thiscall bond::StructDef::StructDef(_DWORD *this, char *Src)
{
  _DWORD *result; // eax

  bond::Metadata::Metadata(this, Src);
  this[37] = *((_DWORD *)Src + 37);
  *((_DWORD *)Src + 37) = 0;
  this[38] = 0;
  this[39] = 0;
  this[40] = 0;
  this[38] = *((_DWORD *)Src + 38);
  this[39] = *((_DWORD *)Src + 39);
  this[40] = *((_DWORD *)Src + 40);
  result = this;
  *((_DWORD *)Src + 38) = 0;
  *((_DWORD *)Src + 39) = 0;
  *((_DWORD *)Src + 40) = 0;
  return result;
}
