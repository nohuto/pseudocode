/*
 * XREFs of SegLibPvtUsoInitialize @ 0x1C01BEBDC
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BD190 (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     RtlUShortAdd @ 0x1C01AF740 (RtlUShortAdd.c)
 */

__int64 __fastcall SegLibPvtUsoInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        char a7)
{
  __int64 v7; // r9
  _QWORD *v9; // rax
  USHORT v10; // r11
  NTSTATUS v11; // r8d
  int v12; // r9d
  __int64 v13; // r10
  unsigned int v14; // r11d
  unsigned int v15; // ebx
  USHORT v16; // cx
  char v17; // di
  int v18; // r9d
  __int64 v19; // r10
  unsigned int v20; // r11d
  USHORT pusResult; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v7) = a5;
  pusResult = 0;
  if ( !a5 )
  {
    v7 = *(_QWORD *)(a2 + 320);
    if ( !v7 )
      return (unsigned int)-1071448043;
  }
  v9 = *(_QWORD **)(a2 + 8);
  if ( !v9 )
    return (unsigned int)-1071448043;
  if ( *v9 )
    return (unsigned int)-1071448043;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v10 = ((unsigned int)v7 >> 20) & 0x3FF;
  *(_WORD *)(a1 + 16) = v10;
  if ( (unsigned __int64)v10 + 8 > *(unsigned int *)(*(_QWORD *)(a2 + 8) + 24LL) )
    return (unsigned int)-1071448043;
  v11 = RtlUShortAdd(v10, 8u, (USHORT *)(a1 + 18));
  if ( v11 >= 0 )
    v11 = 0;
  if ( v11 >= 0 )
  {
    v14 = v12 & 0xFFFFF;
    if ( (v12 & 0xFFFFF) != 0 )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL) - *(unsigned __int16 *)(v13 + 18);
      *(_DWORD *)v13 = v14;
      *(_DWORD *)(v13 + 4) = v15;
      if ( v14 <= v15 )
      {
        v16 = *(unsigned __int8 *)(v13 + 22);
        v17 = *(_BYTE *)(v13 + 23) & 0xFB;
        *(_BYTE *)(v13 + 23) = v17;
        v11 = RtlUShortAdd(v16, 0x14u, &pusResult);
        if ( v11 < 0 )
          return (unsigned int)v11;
        if ( pusResult <= *(_WORD *)(v19 + 16) )
        {
          *(_DWORD *)(v19 + 8) = 0;
          if ( v15 )
            *(_DWORD *)(v19 + 8) = (v15 - 1) / v20;
          *(_WORD *)(v19 + 12) = a6;
          *(_BYTE *)(v19 + 23) = (8 * (a7 & 1)) | v17 & 0xF4 | (v18 < 0);
          return (unsigned int)v11;
        }
      }
    }
    return (unsigned int)-1071448043;
  }
  return (unsigned int)v11;
}
