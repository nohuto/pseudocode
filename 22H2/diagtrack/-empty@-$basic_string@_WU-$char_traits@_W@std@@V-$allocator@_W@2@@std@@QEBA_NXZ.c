/*
 * XREFs of ?empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NXZ @ 0x180107C94
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801A3614 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::wstring::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 16) == 0LL;
}
