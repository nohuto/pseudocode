/*
 * XREFs of ?s_Callback@CBaseRPCTimeout@@CGXPAXE@Z @ 0x101B3130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CBaseRPCTimeout::s_Callback(_BYTE *a1, BOOLEAN a2)
{
  if ( CoCancelCall(*(_DWORD *)a1, 0) >= 0 )
    a1[4] = 1;
}
