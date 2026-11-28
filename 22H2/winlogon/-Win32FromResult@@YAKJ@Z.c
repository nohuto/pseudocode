/*
 * XREFs of ?Win32FromResult@@YAKJ@Z @ 0x140014444
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400119A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32FromResult(unsigned int a1)
{
  __int64 result; // rax

  result = (unsigned __int16)a1;
  if ( (a1 & 0x1FFF0000) != 0x70000 )
    return a1;
  return result;
}
