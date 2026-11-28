/*
 * XREFs of AllocCollectionResources @ 0x1C0036680
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000EA70 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 *     GetHidclassCollection @ 0x1C000B450 (GetHidclassCollection.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C770 (WPP_RECORDER_SF_q.c)
 *     HidpGetCollectionDescriptor @ 0x1C000EC40 (HidpGetCollectionDescriptor.c)
 *     memset @ 0x1C00145C0 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0017168 (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C001DF84 (TraceLoggingNoCollectionDescriptor.c)
 */

__int64 __fastcall AllocCollectionResources(__int64 a1, __int64 a2)
{
  char *HidclassCollection; // rax
  char *v4; // rsi
  unsigned int v5; // eax
  unsigned int v6; // ebp
  PVOID PoolWithTag; // rax
  void *v8; // rbx
  int CollectionDescriptor; // ebx
  int v10; // edx
  SIZE_T v11; // rax
  size_t v12; // r14
  PVOID v13; // rax
  PVOID v14; // rbp
  unsigned int v16; // [rsp+80h] [rbp+18h] BYREF

  HidclassCollection = GetHidclassCollection(a1, a2);
  v4 = HidclassCollection;
  if ( !HidclassCollection )
  {
    CollectionDescriptor = -1073741668;
    goto LABEL_26;
  }
  v5 = *((_DWORD *)HidclassCollection + 66);
  v16 = v5;
  if ( !v5 )
  {
    CollectionDescriptor = -1073741438;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 672),
        2,
        2,
        15,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)a1,
        0,
        130);
    TraceLoggingNoCollectionDescriptor();
    goto LABEL_26;
  }
  v6 = v5;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v5, 0x43646948u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v6);
  *((_QWORD *)v4 + 35) = v8;
  if ( !v8 )
  {
    *((_QWORD *)v4 + 35) = MmBadPointer;
    CollectionDescriptor = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)CollectionDescriptor;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 672),
      2,
      2,
      13,
      (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
      *(_QWORD *)a1,
      154);
    goto LABEL_26;
  }
  CollectionDescriptor = HidpGetCollectionDescriptor(a1, *(_DWORD *)v4, v8, &v16);
  if ( CollectionDescriptor < 0 )
    goto LABEL_26;
  v10 = 5 * *((_DWORD *)v4 + 1);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 160) + 40LL * *((unsigned int *)v4 + 1) + 20);
  if ( (_WORD)v11 )
  {
    if ( v4[268] )
    {
      *((_QWORD *)v4 + 36) = MmBadPointer;
      *(_BYTE *)(a1 + 412) = 0;
    }
    else
    {
      v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 160) + 40LL * *((unsigned int *)v4 + 1) + 20);
      v13 = ExAllocatePoolWithTag(NonPagedPoolNx, v11, 0x43646948u);
      v14 = v13;
      if ( v13 )
        memset(v13, 0, v12);
      *((_QWORD *)v4 + 36) = v14;
      if ( !v14 )
        CollectionDescriptor = -1073741670;
      *(_BYTE *)(a1 + 412) = 0;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        v10,
        2,
        14,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)a1);
    }
    *((_QWORD *)v4 + 36) = MmBadPointer;
  }
  if ( CollectionDescriptor < 0 )
  {
LABEL_26:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 672),
        2,
        2,
        16,
        (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids,
        *(_QWORD *)a1,
        CollectionDescriptor);
  }
  return (unsigned int)CollectionDescriptor;
}
