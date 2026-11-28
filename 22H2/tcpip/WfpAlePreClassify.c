/*
 * XREFs of WfpAlePreClassify @ 0x1C004C250
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004B4C0 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0091B88 (WfpAlepAuthorizeOrClassifyRaw.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     AleSetFlowPreclassified @ 0x1C012FB74 (AleSetFlowPreclassified.c)
 */

__int64 __fastcall WfpAlePreClassify(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        _DWORD *a3,
        __int16 *a4,
        _DWORD *a5,
        __int16 *a6)
{
  int v8; // esi
  unsigned int v9; // ebx
  _DWORD *v10; // r13
  __int64 v11; // rdi
  int v12; // r12d
  unsigned __int16 *v13; // r8
  __int64 v14; // r9
  __int16 *v16; // rax
  __int16 v17; // ax
  __int64 v18; // rcx
  int v19; // eax
  __int128 v20; // xmm0
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rcx
  int v24; // edx
  KSPIN_LOCK v25; // [rsp+20h] [rbp-40h] BYREF
  __int128 v26; // [rsp+28h] [rbp-38h] BYREF
  __int128 v27; // [rsp+38h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  int v29; // [rsp+A8h] [rbp+48h] BYREF
  _DWORD *v30; // [rsp+B0h] [rbp+50h]
  __int16 *v31; // [rsp+B8h] [rbp+58h]

  v31 = a4;
  v30 = a3;
  if ( a2 == 2 )
  {
    v8 = 85;
    v9 = 82;
  }
  else
  {
    v8 = 89;
    v9 = 86;
  }
  v10 = a5;
  while ( 1 )
  {
    v29 = 0;
    v25 = 0LL;
    v11 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v12 = 0;
    v27 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v9) )
      break;
    v13 = word_1C01CAC98;
    LOWORD(v27) = v9;
    v26 = 0LL;
    DWORD1(v27) = word_1C01CAC98[2 * v9 - 164];
    *((_QWORD *)&v27 + 1) = &v26;
    switch ( v9 )
    {
      case 'R':
        goto LABEL_26;
      case 'S':
LABEL_21:
        if ( !v10 )
          goto LABEL_5;
        v19 = 3;
        if ( a2 != 2 )
          v19 = 11;
        if ( *v10 != v19 )
          goto LABEL_5;
        v20 = *(_OWORD *)v10;
LABEL_31:
        *(&v26 + word_1C01CAC98[2 * v9 - 163]) = v20;
        goto LABEL_32;
      case 'T':
        goto LABEL_18;
      case 'U':
        goto LABEL_17;
      case 'V':
LABEL_26:
        if ( !v30 )
          goto LABEL_5;
        v21 = 3;
        v14 = 11LL;
        if ( a2 != 2 )
          v21 = 11;
        if ( *v30 != v21 )
          goto LABEL_5;
        v20 = *(_OWORD *)v30;
        goto LABEL_31;
      case 'W':
        goto LABEL_21;
      case 'X':
LABEL_18:
        v16 = v31;
        break;
      default:
LABEL_17:
        v16 = a6;
        break;
    }
    if ( !v16 )
      break;
    v17 = *v16;
    v18 = 2LL * word_1C01CAC98[2 * v9 - 163];
    *((_DWORD *)&v26 + 2 * v18) = 2;
    *((_WORD *)&v26 + 4 * v18 + 4) = __ROR2__(v17, 8);
LABEL_32:
    v22 = KfdPreClassify((unsigned __int16)v9, &v27, &v25, v14);
    if ( v22 )
      v11 = WfpReportSysErrorAsNtStatus(v23, "KfdPreClassify", v22);
    else
      v12 = 1;
    if ( v11 )
    {
      WfpReportError(v11, (int)"WfpAlePreClassifyForLayer");
      break;
    }
LABEL_6:
    if ( v12 )
    {
      AleSetFlowPreclassified(SpinLock, v9, v13, v14);
      KfdGetLayerPreclassifyEpoch((unsigned __int16)v9, &v29);
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      v24 = (int)(v9 - 82) % 4;
      SpinLock[v24 + 56] = v25;
      *((_DWORD *)SpinLock + v24 + 96) = v29;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( (int)++v9 > v8 )
      return v11;
  }
LABEL_5:
  if ( !v11 )
    goto LABEL_6;
  WfpReportError(v11, (int)"WfpAlePreClassify");
  return v11;
}
