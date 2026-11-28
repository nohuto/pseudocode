/*
 * XREFs of WfpAleReauthorizeConnectionFromContext @ 0x1C01336AC
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C02395C4 (IPSecSendSideAleProcessing.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C0042510 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C0090D24 (IppInspectReferenceLocalAddress.c)
 *     WfpAleHandleQueryAbort @ 0x1C0134308 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleReauthorizeConnectionFromContext(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int *a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  void *v12; // rsi
  __int16 v13; // dx
  __int64 *v14; // r14
  unsigned int *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  KSPIN_LOCK v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // r9d
  __int64 v23; // rax
  unsigned int *v24; // rax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  int v28; // [rsp+50h] [rbp-A1h]
  __int128 v29; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-29h]
  __int64 v31[2]; // [rsp+D0h] [rbp-21h] BYREF
  __int128 v32; // [rsp+E0h] [rbp-11h]
  __int64 v33; // [rsp+F0h] [rbp-1h]
  __int64 v34; // [rsp+128h] [rbp+37h] BYREF

  v33 = 0LL;
  v30 = 0LL;
  v12 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  if ( a4 )
  {
    if ( SpinLock )
    {
      if ( (SpinLock[62] & 1) != 0 )
      {
        _InterlockedOr(SpinLock + 8, 0x40000000u);
        if ( (SpinLock[42] & 0x200) != 0 )
          WfpAleHandleQueryAbort();
      }
    }
  }
  if ( (SpinLock[8] & 1) != 0 )
  {
    v13 = *((_WORD *)SpinLock + 22);
    v14 = (__int64 *)(SpinLock + 120);
    v15 = a6;
    if ( !v13 )
      v13 = a7;
    if ( *((_QWORD *)SpinLock + 2) )
      v15 = (unsigned int *)*((_QWORD *)SpinLock + 2);
    v16 = WfpAleReauthorizeConnection(
            SpinLock,
            a2,
            0LL,
            0,
            *v14,
            *((_WORD *)SpinLock + 21),
            SpinLock[6],
            v15,
            v13,
            v28,
            0LL,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            a3,
            0LL,
            0LL,
            (__int64)v31);
    v17 = v29;
  }
  else
  {
    v18 = SpinLock[6];
    v19 = *((_QWORD *)SpinLock + 63);
    v34 = 0LL;
    if ( v18 == 1 || v18 == 58 )
    {
      LODWORD(v34) = SpinLock[11];
      WORD2(v34) = *((_WORD *)SpinLock + 284);
    }
    v14 = (__int64 *)(v19 + 480);
    v20 = *(_QWORD *)(v19 + 480);
    v21 = *(_QWORD *)(v20 + 16);
    if ( *(_QWORD *)v21 )
    {
      v17 = v29;
    }
    else
    {
      v22 = 0;
      v30 = a5;
      if ( v21 )
        DWORD2(v29) = *(_DWORD *)(v21 + 8);
      v23 = *(_QWORD *)(v20 + 8);
      if ( v23 )
      {
        v12 = *(void **)(v20 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v23 + 152));
        v24 = *(unsigned int **)v23;
        if ( v24 )
          v22 = *v24;
      }
      IppInspectReferenceLocalAddress(a2 != 2 ? 0x29 : 0, v22, (__int64 *)&v29);
      v17 = v29;
      if ( !(_QWORD)v29 )
      {
        v25 = -1073741811;
        goto LABEL_29;
      }
      *(_QWORD *)(v29 + 8) = v12;
      v20 = *v14;
    }
    v26 = v17;
    if ( **(_QWORD **)(v20 + 16) )
      v26 = v20;
    v16 = WfpAleReauthorizeConnection(
            (_DWORD *)v19,
            a2,
            (__int64)SpinLock,
            0,
            v26,
            *(_WORD *)(v19 + 42),
            SpinLock[6],
            *((unsigned int **)SpinLock + 2),
            *((_WORD *)SpinLock + 22),
            v28,
            (__int64)&v34,
            0,
            0,
            a8,
            0,
            32,
            0,
            a9,
            a3,
            0LL,
            0LL,
            (__int64)v31);
  }
  v25 = v16;
LABEL_29:
  if ( !**(_QWORD **)(*v14 + 16) )
  {
    if ( v12 )
      IppDereferenceInterface(v12);
    if ( v17 )
      IppDereferenceLocalAddress(v17);
  }
  return v25;
}
