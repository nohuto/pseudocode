/*
 * XREFs of FlpSetArpNDOffload @ 0x1C01A5984
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C008F64C (FlpFlushQueuedPmRemoveOids.c)
 *     FlpSetIpAddress @ 0x1C01A5C78 (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008A394 (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequest @ 0x1C0098E2C (FlpNdisRequest.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_d @ 0x1C00EE978 (WPP_SF_d.c)
 *     RtlStringCbLengthW @ 0x1C0140538 (RtlStringCbLengthW.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  __int64 v8; // r14
  unsigned int v9; // edi
  unsigned int v11; // eax
  int v12; // edi
  const wchar_t *v13; // r11
  const void *v14; // r11
  size_t v15; // r8
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  __int128 v18; // xmm0
  unsigned int v19; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  int v22; // ecx
  _DWORD *v23; // rax
  size_t pcbLength; // [rsp+40h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v26[64]; // [rsp+60h] [rbp-A0h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v26, 0, sizeof(v26));
  pcbLength = 0LL;
  v8 = 808LL;
  if ( a2 == 2 )
  {
    v9 = *(_DWORD *)(a1 + 736);
  }
  else
  {
    v8 = 812LL;
    v9 = *(_DWORD *)(a1 + 740);
  }
  v26[0] = 15729024;
  v26[2] = 0x10000000;
  if ( a3 != -50265843 )
  {
    v22 = 4;
    goto LABEL_23;
  }
  if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
    return 3221225473LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  v11 = *(_DWORD *)(v8 + a1);
  if ( v11 < v9 )
  {
    *(_DWORD *)(v8 + a1) = v11 + 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v13 = L"ARP Offload";
    if ( a2 != 2 )
      v13 = L"ND Offload";
    v12 = RtlStringCbLengthW(v13, 0x40uLL, &pcbLength);
    if ( v12 < 0 )
      goto LABEL_43;
    LOWORD(v26[4]) = pcbLength;
    memmove((char *)&v26[4] + 2, v14, (unsigned __int16)pcbLength + 2LL);
    v15 = 6LL;
    if ( a2 == 2 )
    {
      v26[42] = *((_DWORD *)a4 + 4);
      v16 = *(unsigned __int8 *)(a1 + 986);
      v26[3] = 1;
      if ( (unsigned __int8)v16 < 6u )
        v15 = v16;
      v17 = &v26[43];
    }
    else
    {
      v18 = *a4;
      v19 = *(unsigned __int8 *)(a1 + 986);
      v26[3] = 2;
      v20 = a4[1];
      *(_OWORD *)&v26[45] = v18;
      v21 = a4[2];
      *(_OWORD *)((char *)&v26[50] + 2) = v20;
      *(_OWORD *)((char *)&v26[54] + 2) = v21;
      if ( (unsigned __int8)v19 < 6u )
        v15 = v19;
      v17 = &v26[49];
    }
    memmove(v17, (const void *)(a1 + 1300), v15);
    v22 = 256;
LABEL_23:
    if ( (a4[3] & 8) != 0 )
    {
      v12 = 0;
    }
    else
    {
      v23 = v26;
      if ( a3 != -50265843 )
        v23 = (_DWORD *)a4 + 13;
      v12 = FlpNdisRequest(a1, 0, 1, a3, (__int64)v23, v22, 0LL);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    if ( a3 == -50265843 )
    {
      if ( v12 )
      {
        if ( v12 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_0aa28084166f32dfa04f8511bc945de0_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
          v12 = -1073741823;
        }
        --*(_DWORD *)(v8 + a1);
      }
      else
      {
        *((_DWORD *)a4 + 13) = v26[37];
      }
    }
    else
    {
      --*(_DWORD *)(v8 + a1);
      *((_DWORD *)a4 + 13) = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v12 >= 0 && a3 == -50265843 )
      return NdisConvertNdisStatusToNtStatus((unsigned int)v12);
    goto LABEL_43;
  }
  v12 = -1073741637;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_43:
  FlpDereferenceWolProviderInterface(a1);
  return NdisConvertNdisStatusToNtStatus((unsigned int)v12);
}
