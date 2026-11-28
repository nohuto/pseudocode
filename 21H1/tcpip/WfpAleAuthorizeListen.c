/*
 * XREFs of WfpAleAuthorizeListen @ 0x1C0006AD8
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0020B30 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0008994 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertEndpoint @ 0x1C0009488 (WfpAleInsertEndpoint.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizeListen(PKSPIN_LOCK SpinLock, __int64 a2, __int16 a3, __int64 a4, __int64 a5)
{
  bool v6; // zf
  __int64 v8; // r14
  _DWORD *v9; // rbx
  unsigned __int16 v10; // dx
  int v11; // r13d
  int v12; // r12d
  char v13; // r15
  __int16 v14; // cx
  unsigned int **v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  char v19; // [rsp+80h] [rbp-51h] BYREF
  __int16 v20; // [rsp+82h] [rbp-4Fh]
  void *v21; // [rsp+88h] [rbp-49h] BYREF
  int v22; // [rsp+90h] [rbp-41h]
  char v23[8]; // [rsp+98h] [rbp-39h]
  __int64 v24[2]; // [rsp+A0h] [rbp-31h] BYREF
  void *v25; // [rsp+B0h] [rbp-21h]
  __int64 v26[2]; // [rsp+B8h] [rbp-19h] BYREF
  __int128 v27; // [rsp+C8h] [rbp-9h]
  __int64 v28; // [rsp+D8h] [rbp+7h]

  v20 = a3;
  v21 = 0LL;
  v19 = 0;
  v6 = *((_WORD *)SpinLock + 20) == 2;
  LODWORD(v8) = 0;
  *(_QWORD *)v23 = 0LL;
  v9 = 0LL;
  v28 = 0LL;
  *(_OWORD *)v24 = 0LL;
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  if ( v6 )
  {
    v10 = 40;
    v22 = 40;
    v25 = &unk_1C01C9A48;
    if ( !a2 )
      goto LABEL_4;
    v16 = *(unsigned int ***)(a2 + 16);
    LODWORD(v24[0]) = 3;
    LODWORD(v24[1]) = _byteswap_ulong(**v16);
  }
  else
  {
    LODWORD(v24[0]) = 11;
    v10 = 42;
    v22 = 42;
    v25 = &unk_1C01C9A66;
    if ( !a2 )
    {
      LODWORD(v24[0]) = 0;
      v24[1] = 0LL;
LABEL_4:
      v11 = 0;
      v12 = 0;
      v13 = 0;
      goto LABEL_5;
    }
    v24[1] = **(_QWORD **)(a2 + 16);
  }
  v17 = *(_QWORD *)(a2 + 8);
  v13 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v23 = *(_QWORD *)(v17 + 16);
  v18 = *(_QWORD *)(v17 + 48);
  v12 = *(_DWORD *)(v18 + 20);
  v11 = *(_DWORD *)(v18 + 24);
LABEL_5:
  if ( !(unsigned int)KfdIsLayerEmpty(v10) || (SpinLock[4] & 0x4000) != 0 )
  {
    v8 = WfpPoolAllocNonPaged(0x158uLL, 0x70707746u, &v21);
    v9 = v21;
    if ( !v8 )
    {
      memset(v21, 0, 0x158uLL);
      v14 = v20;
      v9[3] = 1;
      *((_QWORD *)v9 + 2) = SpinLock;
      *((_QWORD *)v9 + 5) = TcpCreateListenerInspectComplete;
      *((_QWORD *)v9 + 4) = a5;
      *((_QWORD *)v9 + 27) = a2;
      *((_WORD *)v9 + 112) = v14;
      *((_BYTE *)v9 + 80) = 1;
      *((_QWORD *)v9 + 3) = WfpAlepAuthorizeListenCompletion;
      LODWORD(v8) = WfpAlepAuthorizeOrClassifyListen(
                      SpinLock,
                      (__int64)v24,
                      v14,
                      v13,
                      v23[0],
                      v12,
                      v11,
                      (__int64)v9,
                      0,
                      0,
                      (__int64)&v19,
                      (__int64)v26);
    }
  }
  if ( v19 )
    LODWORD(v8) = 259;
  if ( !(_DWORD)v8 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x20u);
    if ( !SpinLock[68] )
      WfpAleInsertEndpoint(SpinLock);
    v9 = v21;
  }
  if ( v9 )
    WfpPoolFree(&v21);
  return (unsigned int)v8;
}
