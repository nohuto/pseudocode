/*
 * XREFs of ??$make_shared@VInputGlobalToolHandler@@@std@@YG?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x100F02F2
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QAEJXZ @ 0x100EFCA1 (-Init@InputDialMenuStateModel@@QAEJXZ.c)
 * Callees:
 *     ??0?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@QAE@XZ @ 0x100F033D (--0-$_Ref_count_obj@VInputGlobalToolHandler@@@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

_DWORD *__thiscall std::make_shared<InputGlobalToolHandler>(_DWORD *this)
{
  int v2; // esi

  v2 = 0;
  if ( operator new(0x98u) )
    v2 = std::_Ref_count_obj<InputGlobalToolHandler>::_Ref_count_obj<InputGlobalToolHandler>();
  this[1] = v2;
  *this = v2 + 16;
  return this;
}
