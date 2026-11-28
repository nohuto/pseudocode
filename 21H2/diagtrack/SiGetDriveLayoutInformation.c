/*
 * XREFs of SiGetDriveLayoutInformation @ 0x1802AF7E8
 * Callers:
 *     SiGetEfiSystemDevice @ 0x1802B044C (SiGetEfiSystemDevice.c)
 *     SiGetBiosSystemPartition @ 0x1802B0FAC (SiGetBiosSystemPartition.c)
 * Callees:
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     SiOpenDevice @ 0x1802AFDC0 (SiOpenDevice.c)
 */

__int64 __fastcall SiGetDriveLayoutInformation(const WCHAR *a1, _QWORD *a2)
{
  unsigned int *Heap; // rsi
  int v4; // ebx
  ULONG OutputBufferLength; // ebp
  _DWORD *OutputBuffer; // rdi
  NTSTATUS v7; // eax
  ULONG v8; // ebp
  SIZE_T i; // r8
  NTSTATUS v10; // eax
  SIZE_T v11; // rbp
  _DWORD *v12; // rax
  _QWORD *v13; // rdx
  _DWORD *v14; // rcx
  unsigned int v15; // r8d
  __int64 v16; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp+18h] BYREF

  FileHandle = 0LL;
  Heap = 0LL;
  v4 = SiOpenDevice(a1, &FileHandle);
  if ( v4 < 0 )
    goto LABEL_24;
  OutputBufferLength = 18480;
  OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4830uLL);
  if ( !OutputBuffer )
  {
    v4 = -1073741670;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v7 = NtDeviceIoControlFile(
           FileHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x70050u,
           0LL,
           0,
           OutputBuffer,
           OutputBufferLength);
    v4 = v7;
    if ( v7 != -1073741789 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
    OutputBufferLength += 9216;
    OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBufferLength);
    if ( !OutputBuffer )
      goto LABEL_15;
  }
  if ( v7 < 0 )
  {
    v8 = 2024;
    for ( i = 2024LL; ; i = v8 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
      if ( !Heap )
      {
        v4 = -1073741670;
        goto LABEL_22;
      }
      v10 = NtDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x7400Cu, 0LL, 0, Heap, v8);
      v4 = v10;
      if ( v10 != -1073741789 )
        break;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v8 += 2048;
    }
    if ( v10 < 0 )
      goto LABEL_19;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
    v11 = 144 * *Heap + 48;
    v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    OutputBuffer = v12;
    if ( !v12 )
    {
LABEL_15:
      v4 = -1073741670;
      goto LABEL_19;
    }
    memset_0(v12, 0, v11);
    *OutputBuffer = 0;
    v13 = Heap + 2;
    v14 = OutputBuffer + 12;
    OutputBuffer[1] = *Heap;
    v15 = 0;
    for ( OutputBuffer[2] = Heap[1]; v15 < *Heap; *(v14 - 27) = *((_DWORD *)v13 - 4) )
    {
      *v14 = 0;
      ++v15;
      v16 = *v13;
      v13 += 4;
      *((_QWORD *)v14 + 1) = v16;
      v14 += 36;
      *((_QWORD *)v14 - 16) = *(v13 - 3);
      *(v14 - 30) = *((_DWORD *)v13 - 3);
      *((_BYTE *)v14 - 116) = *((_BYTE *)v13 - 5);
      *((_BYTE *)v14 - 112) = *((_BYTE *)v13 - 8);
      *((_BYTE *)v14 - 111) = *((_BYTE *)v13 - 7);
      *((_BYTE *)v14 - 110) = *((_BYTE *)v13 - 6);
    }
  }
  *a2 = OutputBuffer;
LABEL_19:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v4 < 0 )
  {
LABEL_22:
    if ( OutputBuffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  }
LABEL_24:
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)v4;
}
