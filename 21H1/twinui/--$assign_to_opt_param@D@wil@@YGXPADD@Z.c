/*
 * XREFs of ??$assign_to_opt_param@D@wil@@YGXPADD@Z @ 0x1012C6C7
 * Callers:
 *     ?GetModuleInformationFromAddress@details@wil@@YG_NPAXPAIPADI@Z @ 0x101B1913 (-GetModuleInformationFromAddress@details@wil@@YG_NPAXPAIPADI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::assign_to_opt_param<char>(_BYTE *this)
{
  if ( this )
    *this = 0;
}
