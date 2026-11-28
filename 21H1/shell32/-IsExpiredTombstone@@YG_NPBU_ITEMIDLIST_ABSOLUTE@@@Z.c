/*
 * XREFs of ?IsExpiredTombstone@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699A0D36
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69916A99 (-_NextPidlFromStream@CPinnedListEnum@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z @ 0x69C396F0 (-ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z @ 0x699A001A (-GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z.c)
 */

bool __thiscall IsExpiredTombstone(const ITEMIDLIST *this)
{
  bool result; // al
  __int64 v2; // [esp+4h] [ebp-14h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+Ch] [ebp-Ch] BYREF

  result = 0;
  if ( GetTimestampFromPidl(this, -1091633108, (int)&v2) >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( v2 + 6048000000000LL < *(unsigned __int64 *)&SystemTimeAsFileTime )
      return 1;
  }
  return result;
}
