/*
 * XREFs of ?GetUserTime@CUADBLog@@QAEKPBG@Z @ 0x69C97426
 * Callers:
 *     ?QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x698E02A0 (-QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x698E0418 (-_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CUADBLog::GetUserTime(CUADBLog *this, unsigned __int16 *a2)
{
  _BYTE v4[12]; // [esp+8h] [ebp-5Ch] BYREF
  int v5; // [esp+14h] [ebp-50h]

  CUACount::CUACount((CUACount *)v4);
  CUADBLog::_LockedGetCountWithDefault(this, a2, 1, (struct CUACount *)v4);
  return v5;
}
