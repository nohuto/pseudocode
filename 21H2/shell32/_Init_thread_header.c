/*
 * XREFs of _Init_thread_header @ 0x180114C60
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
 *     _Init_thread_wait @ 0x180114D28 (_Init_thread_wait.c)
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_1807014F8);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait(0x64u);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 4LL) = dword_1807006D0;
LABEL_7:
  LeaveCriticalSection(&stru_1807014F8);
}
