/*
 * XREFs of ??0?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@QAE@XZ @ 0x100F033D
 * Callers:
 *     ??$make_shared@VInputGlobalToolHandler@@@std@@YG?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x100F02F2 (--$make_shared@VInputGlobalToolHandler@@@std@@YG-AV-$shared_ptr@VInputGlobalToolHandler@@@0@XZ.c)
 * Callees:
 *     ??0InputGlobalToolHandler@@QAE@XZ @ 0x100F0371 (--0InputGlobalToolHandler@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall std::_Ref_count_obj<InputGlobalToolHandler>::_Ref_count_obj<InputGlobalToolHandler>(_DWORD *this)
{
  this[1] = 1;
  this[2] = 1;
  *this = &std::_Ref_count_obj<InputGlobalToolHandler>::`vftable';
  InputGlobalToolHandler::InputGlobalToolHandler((InputGlobalToolHandler *)(this + 4));
  return this;
}
