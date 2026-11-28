/*
 * XREFs of _ShellExec_RunDLLA@16 @ 0x69A39870
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _ShellExec_RunDLLW@16 @ 0x69A398F0 (_ShellExec_RunDLLW@16.c)
 *     ?Reset@ShStrW@@QAEXXZ @ 0x69CB2EE4 (-Reset@ShStrW@@QAEXXZ.c)
 *     ?_SetStr@ShStrW@@AAEJPBDK@Z @ 0x69CB3054 (-_SetStr@ShStrW@@AAEJPBDK@Z.c)
 */

void __stdcall ShellExec_RunDLLA(int a1, int a2, LPCSTR lpString, int a4)
{
  unsigned int v4; // ecx
  _WORD v5[66]; // [esp+10h] [ebp-9Ch] BYREF
  unsigned __int16 *v6; // [esp+94h] [ebp-18h]
  int v7; // [esp+98h] [ebp-14h]
  int v8; // [esp+A8h] [ebp-4h]

  v5[0] = 0;
  v6 = v5;
  v7 = 65;
  ShStrW::Reset((ShStrW *)v5);
  if ( ShStrW::_SetStr((ShStrW *)v5, lpString, v4) >= 0 )
    ShellExec_RunDLLW(a1, a2, v6, a4);
  v8 = 0;
  ShStrW::Reset((ShStrW *)v5);
}
