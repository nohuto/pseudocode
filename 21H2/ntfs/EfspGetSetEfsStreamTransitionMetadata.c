/*
 * XREFs of EfspGetSetEfsStreamTransitionMetadata @ 0x1C028EDEC
 * Callers:
 *     EfspGetSetEfsInfo @ 0x1C028EA80 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C028EF14 (EfspGetSetPFileInfo.c)
 * Callees:
 *     Feature_1941931322__private_IsEnabledDeviceUsage @ 0x1C0036684 (Feature_1941931322__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspGetSetEfsStreamTransitionMetadata(
        void *Src,
        size_t Size,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        __int64 a8)
{
  unsigned int v8; // ebx
  size_t v10; // rsi
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned int v14; // ebp
  char *PoolWithTag; // rax
  char *v16; // r14
  const void *v17; // rdx

  v8 = 0;
  v10 = (unsigned int)Size;
  if ( (*(_DWORD *)a8 & 2) != 0 && a4 && (*(_BYTE *)(a4 + 12) & 1) != 0 )
  {
    v12 = 3221225488LL;
    v13 = 4559LL;
LABEL_5:
    v8 = v12;
    EfspTraceLogAssert(Src, 6LL, v13, v12);
    return v8;
  }
  if ( a7 )
  {
    *(_QWORD *)(a8 + 16) = a5;
    *(_DWORD *)(a8 + 24) = a6;
    *(_QWORD *)(a8 + 8) = a4;
    return v8;
  }
  if ( a5 )
    v10 = *(unsigned int *)(a5 + 12);
  if ( (unsigned int)Feature_1941931322__private_IsEnabledDeviceUsage() && (unsigned int)v10 < a3 )
  {
    v12 = 3221227787LL;
    v13 = 4594LL;
    goto LABEL_5;
  }
  v14 = v10;
  if ( *(_QWORD *)(a8 + 8) && (v14 = v10 + *(_DWORD *)(a8 + 24), v14 < (unsigned int)v10) )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v14, 0x6D736645u);
    v16 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, Src, v10);
      v17 = *(const void **)(a8 + 8);
      if ( v17 )
        memmove(&v16[v10], v17, *(unsigned int *)(a8 + 24));
      *(_QWORD *)(a8 + 32) = v16;
      *(_DWORD *)(a8 + 40) = v14;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v8;
}
