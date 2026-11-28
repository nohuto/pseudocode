/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@$$QAV01@@Z @ 0x1024BDC7
 * Callers:
 *     ??0Metadata@bond@@QAE@$$QAU01@@Z @ 0x103F3055 (--0Metadata@bond@@QAE@$$QAU01@@Z.c)
 *     ??0Variant@bond@@QAE@$$QAU01@@Z @ 0x103F30C7 (--0Variant@bond@@QAE@$$QAU01@@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX$$QAV12@@Z @ 0x1024DFD0 (-_Assign_rv@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX$$QAV12@@Z.c)
 */

_DWORD *__thiscall std::string::string(_DWORD *this, void *Src)
{
  this[4] = 0;
  this[5] = 15;
  *(_BYTE *)this = 0;
  std::string::_Assign_rv(this, Src);
  return this;
}
