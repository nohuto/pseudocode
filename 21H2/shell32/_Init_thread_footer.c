/*
 * XREFs of _Init_thread_footer @ 0x180114BF8
 * Callers:
 *     sub_180049FC4 @ 0x180049FC4 (sub_180049FC4.c)
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 *     sub_1800B10D4 @ 0x1800B10D4 (sub_1800B10D4.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 *     sub_180128EFC @ 0x180128EFC (sub_180128EFC.c)
 *     sub_18013D2D0 @ 0x18013D2D0 (sub_18013D2D0.c)
 *     sub_180294CD8 @ 0x180294CD8 (sub_180294CD8.c)
 *     sub_1803486E8 @ 0x1803486E8 (sub_1803486E8.c)
 *     sub_1803C9EBC @ 0x1803C9EBC (sub_1803C9EBC.c)
 *     sub_1803FF600 @ 0x1803FF600 (sub_1803FF600.c)
 *     sub_1804160E8 @ 0x1804160E8 (sub_1804160E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_1807014F8);
  v2 = (unsigned int)TlsIndex;
  *a1 = ++dword_1807006D0;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = dword_1807006D0;
  LeaveCriticalSection(&stru_1807014F8);
  return Init_thread_notify();
}
