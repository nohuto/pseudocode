/*
 * XREFs of ?GetFileTime@CUADBLog@@QAE?AU_FILETIME@@PBG@Z @ 0x698E0356
 * Callers:
 *     ?QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x698E02A0 (-QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x698E0418 (-_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int16 *__thiscall CUADBLog::GetFileTime(CUADBLog *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  _BYTE v5[60]; // [esp+10h] [ebp-58h] BYREF
  int v6; // [esp+4Ch] [ebp-1Ch]
  int v7; // [esp+50h] [ebp-18h]

  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  CUACount::CUACount((CUACount *)v5);
  if ( !CUADBLog::_LockedGetCountWithDefault(this, a3, 0, (struct CUACount *)v5) )
  {
    *(_DWORD *)a2 = v6;
    *((_DWORD *)a2 + 1) = v7;
  }
  return a2;
}
