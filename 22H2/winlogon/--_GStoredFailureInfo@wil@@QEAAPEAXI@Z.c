/*
 * XREFs of ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x14003F368
 * Callers:
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ @ 0x140043524 (-clear@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAA_N_K@Z @ 0x140044D9C (-reserve@-$vector_nothrow@VStoredFailureInfo@wil@@@tip@@QEAA_N_K@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1400450E4 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 */

wil::StoredFailureInfo *__fastcall wil::StoredFailureInfo::`scalar deleting destructor'(wil::StoredFailureInfo *this)
{
  wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 144));
  return this;
}
