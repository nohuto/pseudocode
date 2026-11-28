/*
 * XREFs of sub_1804DBBEC @ 0x1804DBBEC
 * Callers:
 *     sub_1804DBBEC @ 0x1804DBBEC (sub_1804DBBEC.c)
 *     sub_1804DC4A4 @ 0x1804DC4A4 (sub_1804DC4A4.c)
 *     sub_1804DC604 @ 0x1804DC604 (sub_1804DC604.c)
 *     sub_1804DC6A4 @ 0x1804DC6A4 (sub_1804DC6A4.c)
 *     sub_1804DE2F8 @ 0x1804DE2F8 (sub_1804DE2F8.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1804DBBEC @ 0x1804DBBEC (sub_1804DBBEC.c)
 *     sub_1804DE6E4 @ 0x1804DE6E4 (sub_1804DE6E4.c)
 */

__int64 __fastcall sub_1804DBBEC(unsigned __int16 *a1)
{
  unsigned __int32 v2; // edi
  volatile signed __int32 v3; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 4);
  if ( !v2 )
  {
    if ( *((_QWORD *)a1 + 1) )
      sub_1804DBBEC();
    sub_180035558((__int64 *)a1 + 5);
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      sub_1804DE6E4(a1[544]);
      v3 = *(_DWORD *)a1;
    }
    if ( (v3 & 4) != 0 && uIDEvent )
    {
      KillTimer(0LL, uIDEvent);
      uIDEvent = 0LL;
    }
    LocalFree(a1);
  }
  return v2;
}
