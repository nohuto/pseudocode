/*
 * XREFs of TcpSetAllLossEpisodeHistogramParameters @ 0x1C00FA220
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall TcpSetAllLossEpisodeHistogramParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( !v1 )
    return (unsigned int)-1073741822;
  if ( v1 <= 1 )
    return (unsigned int)-1073741811;
  if ( v1 <= 3 )
    return (unsigned int)-1073741822;
  if ( v1 != 4 )
    return (unsigned int)-1073741811;
  memset(qword_1C0206E40, 0, 4LL * (unsigned __int16)word_1C0206E34);
  return v2;
}
