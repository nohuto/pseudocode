/*
 * XREFs of TcpEnumerateLossEpisodeHistogramObjects @ 0x1C00F6DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEnumerateLossEpisodeHistogramObjects(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r8
  int v4; // edx
  unsigned int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // r11

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v6 = *(_DWORD *)(a1 + 88);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    v8 = *(_QWORD *)(a1 + 56);
    if ( v6 >= (unsigned __int16)word_1C0207044 )
      v6 = (unsigned __int16)word_1C0207044;
    *(_DWORD *)(a1 + 88) = v6;
    if ( v6 )
    {
      do
      {
        *(_DWORD *)(v7 + 4 * v2) = v2;
        *(_DWORD *)(v8 + 4 * v2) = *((_DWORD *)qword_1C0207050 + v2);
        v2 = (unsigned int)(v2 + 1);
      }
      while ( (unsigned int)v2 < *(_DWORD *)(a1 + 88) );
    }
    return (unsigned __int16)word_1C0207044 != (_DWORD)v2 ? 0x105 : 0;
  }
  else
  {
    *(_DWORD *)(a1 + 88) = (unsigned __int16)word_1C0207044;
    return 0LL;
  }
}
