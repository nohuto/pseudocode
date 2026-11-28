/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_3eba000322d4adceb7708cf622ecc6e9_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x10124C50
 * Callers:
 *     <none>
 * Callees:
 *     ??0ScaleFactorInfo@@QAE@PBG@Z @ 0x1010BF86 (--0ScaleFactorInfo@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?UpdateScaleFactors@ScaleFactorCache@@IAEXXZ @ 0x103EABA3 (-UpdateScaleFactors@ScaleFactorCache@@IAEXXZ.c)
 */

void __thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3eba000322d4adceb7708cf622ecc6e9_>::Run(
        unsigned __int16 *this,
        int a2)
{
  _DWORD v2[103]; // [esp+0h] [ebp-1A0h] BYREF

  ScaleFactorInfo::ScaleFactorInfo((ScaleFactorInfo *)v2, this);
  if ( !v2[0] )
    ScaleFactorCache::UpdateScaleFactors((ScaleFactorCache *)v2);
}
