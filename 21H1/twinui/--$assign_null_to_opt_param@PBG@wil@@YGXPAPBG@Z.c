/*
 * XREFs of ??$assign_null_to_opt_param@PBG@wil@@YGXPAPBG@Z @ 0x1012AB51
 * Callers:
 *     ??$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z @ 0x100B3041 (--$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z.c)
 *     ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x100B30B4 (--$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z.c)
 *     ?GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z @ 0x1011AD10 (-GetModuleInformation@details@wil@@YG_NPAXPAIPADI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::assign_null_to_opt_param<unsigned short const *>(_DWORD *this)
{
  if ( this )
    *this = 0;
}
