/*
 * XREFs of sub_18038CC50 @ 0x18038CC50
 * Callers:
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18038CC50(void *pData)
{
  BOOL result; // eax

  if ( *((_DWORD *)pData + 2) )
  {
    if ( !*((_DWORD *)pData + 163) )
      return SHCreateThread(sub_1803A8F20, pData, 8u, (LPTHREAD_START_ROUTINE)sub_1800DED60);
  }
  return result;
}
