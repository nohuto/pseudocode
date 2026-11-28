/*
 * XREFs of FseMidlObjectDecode @ 0x1C01B6410
 * Callers:
 *     FseProcessRpcEncodedMessageData @ 0x1C01B68A4 (FseProcessRpcEncodedMessageData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 */

__int64 __fastcall FseMidlObjectDecode(void (__fastcall *a1)(__int64, _QWORD *), void *a2, unsigned int a3, _QWORD *a4)
{
  SIZE_T v5; // rsi
  void (__fastcall *v7)(__int64, _QWORD *); // r12
  unsigned int v8; // ebx
  char v9; // r13
  void *v10; // rsi
  size_t v11; // r12
  PVOID PoolWithTag; // rax
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-50h] BYREF
  PVOID v16; // [rsp+30h] [rbp-48h]
  _QWORD v17[8]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v7 = a1;
  v8 = 0;
  v17[0] = 0LL;
  v15 = 0LL;
  v9 = 0;
  *a4 = 0LL;
  if ( ((unsigned __int8)a2 & 7) == 0 )
  {
    v10 = a2;
    v16 = a2;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, (__int64)&WPP_69529f718ace33ad36ec9d74ad59e2c4_Traceguids);
  v11 = v5;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x6C4D7346u);
  v10 = PoolWithTag;
  v16 = PoolWithTag;
  if ( PoolWithTag )
  {
    v9 = 1;
    memmove(PoolWithTag, a2, v11);
    v7 = a1;
LABEL_12:
    v13 = MesDecodeBufferHandleCreate(v10, a3, &v15);
    if ( v13 )
    {
      v8 = -1073741823;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Fu,
          (__int64)&WPP_69529f718ace33ad36ec9d74ad59e2c4_Traceguids,
          v13);
    }
    else
    {
      v7(v15, v17);
      if ( v17[0] )
      {
        *a4 = v17[0];
      }
      else
      {
        v8 = -1073741801;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            LOWORD(v17[0]) + 49,
            (__int64)&WPP_69529f718ace33ad36ec9d74ad59e2c4_Traceguids);
      }
    }
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Eu, (__int64)&WPP_69529f718ace33ad36ec9d74ad59e2c4_Traceguids);
  v8 = -1073741801;
LABEL_21:
  if ( v15 )
    MesHandleFree(v15);
  if ( v9 )
    ExFreePoolWithTag(v10, 0x6C4D7346u);
  return v8;
}
