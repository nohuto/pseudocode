/*
 * XREFs of LfsFindLogRecord @ 0x1C017E2F0
 * Callers:
 *     LfsReadLogRecord @ 0x1C017E12C (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C017EC24 (LfsReadNextLogRecord.c)
 * Callees:
 *     RtlULongAdd @ 0x1C000ADD0 (RtlULongAdd.c)
 *     Feature_539028793__private_IsEnabledDeviceUsage @ 0x1C0036588 (Feature_539028793__private_IsEnabledDeviceUsage.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C019837C (LfsPinOrMapLogRecordHeader.c)
 *     LfsCopyReadLogRecord @ 0x1C01BB094 (LfsCopyReadLogRecord.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0286A60 (LfsAllocateSpanningBuffer.c)
 *     LfsFreeSpanningBuffer @ 0x1C0286C18 (LfsFreeSpanningBuffer.c)
 */

_DWORD *__fastcall LfsFindLogRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  _QWORD *v14; // r14
  _QWORD *v15; // rax
  int IsEnabledDeviceUsage; // eax
  _QWORD *v17; // rdx
  signed __int64 v18; // rcx
  ULONG v19; // ebx
  int v20; // eax
  __int64 v21; // r9
  __int64 SpanningBuffer; // rbx
  _DWORD *result; // rax
  __int64 v24; // [rsp+40h] [rbp-28h] BYREF
  __int64 v25; // [rsp+48h] [rbp-20h]

  HIDWORD(v24) = 0;
  v25 = 0LL;
  v14 = (_QWORD *)(a2 + 8);
  v15 = *(_QWORD **)(a2 + 8);
  if ( !v15 )
  {
    LfsPinOrMapLogRecordHeader(a1, a3, a3, (_DWORD)a4, (__int64)&v24, a2 + 8, a2 + 16, (__int64)a10);
    v15 = (_QWORD *)*v14;
  }
  if ( a3 != *v15 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  IsEnabledDeviceUsage = Feature_539028793__private_IsEnabledDeviceUsage();
  v17 = (_QWORD *)*v14;
  if ( IsEnabledDeviceUsage )
    v18 = *(unsigned __int16 *)(a1 + 96) + (unsigned __int64)*((unsigned int *)v17 + 6);
  else
    v18 = (unsigned int)*(unsigned __int16 *)(a1 + 96) + *((_DWORD *)v17 + 6);
  if ( v18 >= *(_QWORD *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (v17[5] & 1) != 0 )
  {
    SpanningBuffer = LfsAllocateSpanningBuffer(a1, *((unsigned int *)v17 + 6));
    v25 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v14, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v25 = 0LL;
    v21 = *v14;
  }
  else
  {
    v19 = *(_DWORD *)(a1 + 44) & (8 * a3);
    v20 = Feature_539028793__private_IsEnabledDeviceUsage();
    v21 = *v14;
    if ( v20 )
    {
      if ( RtlULongAdd(v19, *(_DWORD *)(v21 + 24), (ULONG *)&v24 + 1) < 0 )
      {
        *a10 = 23;
        ExRaiseStatus(-1073741774);
      }
      if ( RtlULongAdd(HIDWORD(v24), *(unsigned __int16 *)(a1 + 96), (ULONG *)&v24 + 1) < 0 )
      {
        *a10 = 23;
        ExRaiseStatus(-1073741774);
      }
      if ( HIDWORD(v24) > *(_DWORD *)(a1 + 40) )
      {
        *a10 = 23;
        ExRaiseStatus(-1073741774);
      }
    }
    else if ( v19 + *(unsigned __int16 *)(a1 + 96) + *(_DWORD *)(v21 + 24) > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    *(_QWORD *)(a2 + 72) = v21 + 48;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *(_DWORD *)(v21 + 32);
  *a5 = *(_DWORD *)(*v14 + 36LL);
  *a6 = *(_QWORD *)(*v14 + 16LL);
  *a7 = *(_QWORD *)(*v14 + 8LL);
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *(_DWORD *)(*v14 + 24LL);
  return result;
}
