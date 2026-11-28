/*
 * XREFs of ??$DPA_DeleteCB@UWALLPAPER_ENTRY@CModifiedState@@@@YAHPEAUWALLPAPER_ENTRY@CModifiedState@@PEAX@Z @ 0x1804F43F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CModifiedState::WALLPAPER_ENTRY>(void *p, void *pData)
{
  CZeroInitNew::operator delete(p, (const struct std::nothrow_t *)0x308);
  return 1LL;
}
