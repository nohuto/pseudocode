/*
 * XREFs of sub_1803A78D8 @ 0x1803A78D8
 * Callers:
 *     sub_18038C864 @ 0x18038C864 (sub_18038C864.c)
 *     sub_1803A74E0 @ 0x1803A74E0 (sub_1803A74E0.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_1803A89B8 @ 0x1803A89B8 (sub_1803A89B8.c)
 */

__int64 __fastcall sub_1803A78D8(volatile signed __int32 *pData, LPTHREAD_START_ROUTINE pfnThreadProc)
{
  unsigned int v2; // ebx
  HANDLE EventW; // rax

  v2 = 0;
  if ( *((_QWORD *)pData + 172) || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)pData + 172) = EventW) != 0LL) )
  {
    _InterlockedIncrement(pData + 340);
    if ( SHCreateThread(pfnThreadProc, (void *)pData, 8u, 0LL) )
      return (unsigned int)sub_1803A89B8(pData);
    else
      sub_180013A48((__int64)pData);
  }
  return v2;
}
