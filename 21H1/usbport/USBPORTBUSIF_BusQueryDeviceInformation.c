/*
 * XREFs of USBPORTBUSIF_BusQueryDeviceInformation @ 0x1C0020DF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0018660 (USBPORT_NeoValidDeviceHandle.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORTBUSIF_BusQueryDeviceInformation(
        int *a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v8; // r13
  int v9; // r12d
  ULONG_PTR v10; // rbx
  __int64 v11; // rbp
  unsigned int *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r14
  unsigned int v17; // ebx
  __int16 v18; // ax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 *v26; // rsi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  _QWORD *v30; // rsi
  _QWORD *v31; // r14
  unsigned int v32; // ecx
  unsigned int v33; // r8d
  __int64 v34; // r12
  ULONG_PTR v35; // rcx
  ULONG_PTR v36; // rax
  int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  unsigned int v42; // [rsp+98h] [rbp+10h]
  unsigned int v44; // [rsp+A8h] [rbp+20h]

  v8 = (__int64)a1;
  USBPORT_AssertSig((ULONG_PTR)a1, *a1, 0x43737542u);
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 64LL);
  USBPORT_AssertSig(v10, *(_DWORD *)v10, 0x4F445052u);
  v11 = *(_QWORD *)(v10 + 16);
  v12 = a5;
  *a5 = 0;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *a3 )
    return 3221225659LL;
  v13 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1986284364;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v13 + 1576), Executive, 0, 0, 0LL);
  if ( USBPORT_NeoValidDeviceHandle(v11, a2, v15, v8, (__int64)Timeout, 1229214018, 0) )
  {
    v16 = *(_QWORD *)(a2 + 72);
    if ( v16 )
    {
      v26 = 0LL;
      if ( *(_QWORD *)(v16 + 16) != v16 + 16 )
        v26 = *(__int64 **)(v16 + 16);
      while ( v26 && v26 != (__int64 *)(v16 + 16) )
      {
        USBPORT_AssertSig((ULONG_PTR)(v26 - 1), *((_DWORD *)v26 - 2), 0x48786649u);
        v27 = *((unsigned __int8 *)v26 + 24);
        v26 = (__int64 *)*v26;
        v9 += v27;
      }
      v12 = a5;
      v8 = (__int64)a1;
    }
    v17 = 12 * v9 + 52;
    if ( a4 >= v17 )
    {
      memset(a3, 0, v17);
      *a3 = 0;
      a3[1] = v17;
      *((_WORD *)a3 + 17) = *(_WORD *)(a2 + 4);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      *((_WORD *)a3 + 14) = *(_WORD *)(a2 + 148);
      a3[10] = *(_DWORD *)(a2 + 128);
      *(_OWORD *)(a3 + 3) = *(_OWORD *)(a2 + 132);
      v18 = *(_WORD *)(a2 + 148);
      a3[11] = 0;
      *((_WORD *)a3 + 14) = v18;
      v19 = a3[11];
      if ( *(_WORD *)(a2 + 134) >= 0x200u )
        v19 = 1;
      a3[12] = v9;
      a3[11] = v19;
      *((_BYTE *)a3 + 32) = 0;
      if ( v16 )
      {
        v29 = *(_QWORD *)(v16 + 8);
        v30 = 0LL;
        v31 = (_QWORD *)(v16 + 16);
        v44 = 0;
        *((_BYTE *)a3 + 32) = *(_BYTE *)(v29 + 5);
        if ( (_QWORD *)*v31 != v31 )
          v30 = (_QWORD *)*v31;
        if ( v30 )
        {
          do
          {
            if ( v30 == v31 )
              break;
            USBPORT_AssertSig((ULONG_PTR)(v30 - 1), *((_DWORD *)v30 - 2), 0x48786649u);
            v32 = 0;
            v42 = 0;
            if ( *((_BYTE *)v30 + 24) )
            {
              v33 = v44;
              do
              {
                v34 = 6LL * v32;
                if ( (v30[6 * v32 + 5] & 0x200000000LL) != 0 || (v35 = v30[6 * v32 + 7], v35 == 235802126) )
                {
                  v37 = 1;
                }
                else
                {
                  v36 = USBPORT_EndpointFromHandle(v35);
                  v33 = v44;
                  v37 = *(_DWORD *)(v36 + 440);
                }
                v38 = v33++;
                a3[3 * v38 + 15] = v37;
                v39 = 3 * v38;
                a3[v39 + 13] = HIDWORD(v30[v34 + 4]);
                v32 = v42 + 1;
                LOWORD(a3[v39 + 14]) = v30[v34 + 5];
                BYTE2(a3[v39 + 14]) = BYTE2(v30[v34 + 5]);
                v44 = v33;
                v42 = v32;
              }
              while ( v32 < *((unsigned __int8 *)v30 + 24) );
            }
            v30 = (_QWORD *)*v30;
          }
          while ( v30 );
          v8 = (__int64)a1;
        }
      }
      *a5 = v17;
      USBPORT_DereferenceDeviceHandle(v11, (struct _KEVENT *)a2, v8, 0x49445142u, 0);
      v20 = *(_QWORD *)(v11 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1986284373;
        *(_QWORD *)(v21 + 8) = a2;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = 0LL;
      }
      KeReleaseSemaphore((PRKSEMAPHORE)(v20 + 1576), 16, 1, 0);
      return 0LL;
    }
    a3[1] = v17;
    *v12 = 8;
    USBPORT_DereferenceDeviceHandle(v11, (struct _KEVENT *)a2, v8, 0x49445142u, 0);
    v28 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v28 + 40) )
    {
      v23 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_DWORD *)v23 = 1986284373;
      *(_QWORD *)(v23 + 8) = a2;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v28 + 1576), 16, 1, 0);
    return 3221225507LL;
  }
  v24 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 1986284373;
    *(_QWORD *)(v25 + 8) = a2;
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v24 + 1576), 16, 1, 0);
  return 3221225629LL;
}
