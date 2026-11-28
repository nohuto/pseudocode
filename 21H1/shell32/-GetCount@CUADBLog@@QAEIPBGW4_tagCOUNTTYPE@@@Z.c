/*
 * XREFs of ?GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z @ 0x69C9739A
 * Callers:
 *     ?QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x698E02A0 (-QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x698E0418 (-_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ??0CUACount@@QAE@XZ @ 0x6991796D (--0CUACount@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCount@CUACount@@QAEIW4_tagCOUNTTYPE@@@Z @ 0x69C97EE3 (-GetCount@CUACount@@QAEIW4_tagCOUNTTYPE@@@Z.c)
 */

int __thiscall CUADBLog::GetCount(CUADBLog *this, unsigned __int16 *a2, int a3)
{
  _BYTE v5[84]; // [esp+8h] [ebp-58h] BYREF

  CUACount::CUACount((CUACount *)v5);
  CUADBLog::_LockedGetCountWithDefault(this, a2, 1, (struct CUACount *)v5);
  return CUACount::GetCount(v5, a3);
}
