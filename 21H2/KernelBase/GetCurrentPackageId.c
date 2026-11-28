/*
 * XREFs of GetCurrentPackageId @ 0x180077AD0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageId(UINT32 *bufferLength, BYTE *buffer)
{
  LONG v2; // ebx
  _QWORD *v5; // rsi
  size_t v7; // rax
  bool v8; // cf
  __int64 v9; // rax
  BYTE *v10; // rax
  __int64 v11; // rax
  BYTE *v12; // rax
  __int64 v13; // rax
  BYTE *v14; // rax
  __int64 v15; // rax
  BYTE *v16; // rax

  v2 = 0;
  if ( !bufferLength || *bufferLength && !buffer )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  v5 = ARI::Globals::packageId;
  if ( ARI::Globals::packageId )
  {
    v7 = (unsigned int)ARI::Globals::packageIdSize;
    v8 = *bufferLength < (unsigned int)ARI::Globals::packageIdSize;
    *bufferLength = ARI::Globals::packageIdSize;
    if ( v8 )
    {
      v2 = 122;
    }
    else
    {
      memcpy_0(buffer, v5, v7);
      v9 = v5[2];
      if ( v9 )
        v10 = &buffer[v9 - (_QWORD)v5];
      else
        v10 = 0LL;
      *((_QWORD *)buffer + 2) = v10;
      v11 = v5[3];
      if ( v11 )
        v12 = &buffer[v11 - (_QWORD)v5];
      else
        v12 = 0LL;
      *((_QWORD *)buffer + 3) = v12;
      v13 = v5[4];
      if ( v13 )
        v14 = &buffer[v13 - (_QWORD)v5];
      else
        v14 = 0LL;
      *((_QWORD *)buffer + 4) = v14;
      v15 = v5[5];
      if ( v15 )
        v16 = &buffer[v15 - (_QWORD)v5];
      else
        v16 = 0LL;
      *((_QWORD *)buffer + 5) = v16;
    }
  }
  else
  {
    v2 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v2;
}
