/*
 * XREFs of ?_LockedGetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x698E0418
 * Callers:
 *     ?GetFileTime@CUADBLog@@QAE?AU_FILETIME@@PBG@Z @ 0x698E0356 (-GetFileTime@CUADBLog@@QAE-AU_FILETIME@@PBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QAEMPBG@Z @ 0x698E03B4 (-GetRelevance@CUADBLog@@QAEMPBG@Z.c)
 *     ?GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z @ 0x69C9739A (-GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QAEIPBG@Z @ 0x69C973E4 (-GetExcludeNewAppFromMFU@CUADBLog@@QAEIPBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QAEKPBG@Z @ 0x69C97426 (-GetUserTime@CUADBLog@@QAEKPBG@Z.c)
 * Callees:
 *     ?_LockLong@CUADBLog@@IAEXXZ @ 0x698E0449 (-_LockLong@CUADBLog@@IAEXXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_UnlockLong@CUADBLog@@IAEJXZ @ 0x6995FE69 (-_UnlockLong@CUADBLog@@IAEJXZ.c)
 */

int __thiscall CUADBLog::_LockedGetCountWithDefault(CUADBLog *this, unsigned __int16 *a2, int a3, struct CUACount *a4)
{
  int CountWithDefault; // esi

  CUADBLog::_LockLong(this);
  CountWithDefault = CUADBLog::_GetCountWithDefault(this, a2, a3, a4);
  CUADBLog::_UnlockLong(this);
  return CountWithDefault;
}
