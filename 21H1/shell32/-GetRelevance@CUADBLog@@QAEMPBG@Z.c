/*
 * XREFs of ?GetRelevance@CUADBLog@@QAEMPBG@Z @ 0x698E03B4
 * Callers:
 *     ?QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x698E02A0 (-QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x698E0418 (-_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_Calculate_r0@CUACount@@IAEMXZ @ 0x698E046B (-_Calculate_r0@CUACount@@IAEMXZ.c)
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     ?_CalcWeightedAverage@CUACount@@IAEMM@Z @ 0x69939472 (-_CalcWeightedAverage@CUACount@@IAEMM@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

double __thiscall CUADBLog::GetRelevance(CUADBLog *this, unsigned __int16 *a2)
{
  float v4; // [esp+0h] [ebp-70h]
  float v5; // [esp+10h] [ebp-60h]
  _BYTE v6[84]; // [esp+14h] [ebp-5Ch] BYREF

  v5 = 0.0;
  CUACount::CUACount((CUACount *)v6);
  if ( !CUADBLog::_LockedGetCountWithDefault(this, a2, 0, (struct CUACount *)v6) )
  {
    v4 = CUACount::_Calculate_r0((CUACount *)v6);
    return CUACount::_CalcWeightedAverage((CUACount *)v6, v4);
  }
  return v5;
}
