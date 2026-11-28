/*
 * XREFs of NtfsEdpClearKeysFromMemoryWorker @ 0x1C02369C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 */

void __fastcall NtfsEdpClearKeysFromMemoryWorker(_DWORD *a1, __int64 a2)
{
  NtfsFlushVolume(a1, a2, 0x804u);
  NtfsFspCloseInternal(0LL, a2, 1, 0, 1);
}
