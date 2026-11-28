/*
 * XREFs of ShellExec_RunDLLA @ 0x180202DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800F57DC (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ShellExec_RunDLLW @ 0x180202E90 (ShellExec_RunDLLW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180530660 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellExec_RunDLLA(__int64 a1, __int64 a2, const CHAR *a3, unsigned int a4)
{
  unsigned int v8; // r8d
  _WORD v9[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v10; // [rsp+A8h] [rbp-50h]
  int v11; // [rsp+B0h] [rbp-48h]

  v9[0] = 0;
  v10 = v9;
  v11 = 65;
  ShStrW::Reset((ShStrW *)v9);
  if ( (int)ShStrW::_SetStr((ShStrW *)v9, a3, v8) >= 0 )
    ShellExec_RunDLLW(a1, a2, v10, a4);
  ShStrW::Reset((ShStrW *)v9);
}
