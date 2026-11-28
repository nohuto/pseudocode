/*
 * XREFs of GetPackageApplicationIds @ 0x1801099F0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 */

LONG __stdcall GetPackageApplicationIds(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  BYTE *v5; // r14
  unsigned int *reserved; // rdi
  __int64 v9; // rdx
  char *v10; // r15
  UINT32 v11; // ebp
  char *v12; // r8
  __int64 v13; // r9
  unsigned int v14; // r13d
  BYTE *v15; // r12

  v5 = buffer;
  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer || !count && buffer )
    return 87;
  reserved = (unsigned int *)packageInfoReference[12].reserved;
  if ( !reserved )
    return 15703;
  v9 = reserved[3];
  v10 = (char *)(reserved + 4);
  v11 = 0;
  v12 = (char *)(reserved + 4);
  if ( !(_DWORD)v9 )
    goto LABEL_16;
  v13 = (unsigned int)v9;
  do
  {
    v11 += *((unsigned __int16 *)v12 + 4) + 8;
    v12 += *(_DWORD *)v12 + ((*(_DWORD *)v12 & 3) != 0 ? 4 - (*(_DWORD *)v12 & 3u) : 0);
    --v13;
  }
  while ( v13 );
  if ( *bufferLength < v11 )
  {
    *bufferLength = v11;
    if ( count )
      *count = reserved[3];
    return 122;
  }
  else
  {
LABEL_16:
    v14 = 0;
    v15 = &v5[8 * v9];
    if ( (_DWORD)v9 )
    {
      do
      {
        *(_QWORD *)v5 = v15;
        memcpy_0(v15, v10 + 36, *((unsigned __int16 *)v10 + 4));
        v5 += 8;
        v15 += *((unsigned __int16 *)v10 + 4);
        ++v14;
        v10 += *(_DWORD *)v10 + ((*(_DWORD *)v10 & 3) != 0 ? 4 - (*(_DWORD *)v10 & 3u) : 0);
      }
      while ( v14 < reserved[3] );
    }
    *bufferLength = v11;
    if ( count )
      *count = reserved[3];
    return 0;
  }
}
