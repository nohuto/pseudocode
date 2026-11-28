/*
 * XREFs of ??0InputDialMenuItem@@QAE@$$QAU0@@Z @ 0x10297D84
 * Callers:
 *     ??$_Rotate@PAUInputDialMenuItem@@HU1@@std@@YGXPAUInputDialMenuItem@@00PAH0@Z @ 0x10296A19 (--$_Rotate@PAUInputDialMenuItem@@HU1@@std@@YGXPAUInputDialMenuItem@@00PAH0@Z.c)
 *     ??$_Uninit_move@PAUInputDialMenuItem@@PAU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAUInputDialMenuItem@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296F3F (--$_Uninit_move@PAUInputDialMenuItem@@PAU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGPAU.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUInputDialMenuItem@@@Z @ 0x102A06FD (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUIn.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 */

_DWORD *__thiscall InputDialMenuItem::InputDialMenuItem(_DWORD *this, _DWORD *a2)
{
  *this = *a2;
  std::wstring::wstring(this + 1, a2 + 1);
  std::wstring::wstring(this + 7, a2 + 7);
  this[13] = 0;
  this[14] = 0;
  this[15] = 0;
  this[13] = a2[13];
  this[14] = a2[14];
  this[15] = a2[15];
  a2[13] = 0;
  a2[14] = 0;
  a2[15] = 0;
  this[16] = a2[16];
  this[17] = a2[17];
  std::wstring::wstring(this + 18, a2 + 18);
  std::wstring::wstring(this + 24, a2 + 24);
  return this;
}
