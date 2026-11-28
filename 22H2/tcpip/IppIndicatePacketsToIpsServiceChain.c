/*
 * XREFs of IppIndicatePacketsToIpsServiceChain @ 0x1C016EFF4
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C003E3A0 (IppFlcReceivePacketsCore.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016AF34 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016F2EC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C016F70C (IppInjectIpsPackets.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IppCompleteIpsReceiveContext @ 0x1C016E968 (IppCompleteIpsReceiveContext.c)
 *     IppFindIpsClientInServiceChain @ 0x1C016ED98 (IppFindIpsClientInServiceChain.c)
 *     IppPrepareIpsReceiveContext @ 0x1C0170E9C (IppPrepareIpsReceiveContext.c)
 *     IppGroupFragments @ 0x1C0175EA8 (IppGroupFragments.c)
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(
        __int64 a1,
        struct _NET_BUFFER_LIST **a2,
        unsigned __int64 a3,
        _OWORD *a4,
        char a5)
{
  _OWORD *v5; // rbx
  struct _NET_BUFFER_LIST **v7; // r13
  __int64 v9; // rax
  _QWORD *v10; // r12
  _QWORD *v11; // rdi
  struct _NET_BUFFER_LIST *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r15
  _DWORD *v15; // r12
  __int64 v16; // r10
  _QWORD *v17; // r14
  int v18; // ebx
  _QWORD *v19; // rsi
  __int64 v20; // r13
  __int64 v21; // rcx
  char *v22; // rax
  _QWORD *v23; // r12
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v25; // [rsp+60h] [rbp-A0h]
  _OWORD *v26; // [rsp+68h] [rbp-98h]
  _QWORD *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  _QWORD *v30; // [rsp+88h] [rbp-78h]
  struct _NET_BUFFER_LIST **v31; // [rsp+90h] [rbp-70h]
  _QWORD v32[41]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v33[51]; // [rsp+1F0h] [rbp+F0h] BYREF

  v5 = a4;
  v31 = a2;
  v26 = a4;
  v7 = a2;
  v25 = 0LL;
  v24 = 0LL;
  memset(v33, 0, sizeof(v33));
  v27 = *(_QWORD **)(a1 + 8);
  v9 = *v27;
  v10 = (_QWORD *)v27[12];
  v30 = v10;
  v11 = (_QWORD *)*v10;
  v28 = *(_QWORD *)(v9 + 40);
  if ( v5 )
  {
    v13 = *((_QWORD *)v5 + 2);
    if ( v13 )
      v11 = (_QWORD *)*IppFindIpsClientInServiceChain(v10, v13);
  }
  else
  {
    v12 = *v7;
    v5 = v33;
    v26 = v33;
    *((_QWORD *)&v33[3] + 1) = v12;
    LODWORD(v33[0]) = 1918062665;
    v33[5] = 0LL;
    *((_QWORD *)&v33[0] + 1) = a1;
    *(_QWORD *)&v33[1] = 0LL;
    *((_QWORD *)&v33[1] + 1) = &v33[3];
    BYTE12(v33[5]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12)) | 8;
    *(_QWORD *)&v33[2] = 0x1000000000FFFFLL;
    BYTE8(v33[2]) = 0;
    *(_QWORD *)&v33[3] = 0LL;
    v33[4] = a3;
  }
  if ( v11 != v10 )
  {
    do
    {
      v14 = v11[2];
      v15 = v27;
      v29 = v14;
      while ( (unsigned __int8)IppPrepareIpsReceiveContext(v5, &v24) )
      {
        if ( a5 == (_BYTE)v16 && *(_BYTE *)(v14 + 62) != (_BYTE)v16 && (*((_BYTE *)v5 + 40) & 2) == 0 )
        {
          v17 = (_QWORD *)*((_QWORD *)&v24 + 1);
          v18 = v28;
          *((_QWORD *)&v24 + 1) = 0LL;
          v25 = (_QWORD *)&v24 + 1;
          do
          {
            v19 = v17;
            v17 = (_QWORD *)*v17;
            *v19 = 0LL;
            memset(v32, 0, sizeof(v32));
            v32[24] = *(_QWORD *)v15;
            v32[1] = v19;
            v20 = v19[1];
            v21 = *(_QWORD *)(v20 + 8);
            if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
              v22 = *(char **)(v21 + 24);
            else
              v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
            v32[34] = &v22[*(unsigned int *)(v20 + 16)];
            if ( !(unsigned __int8)IppGroupFragments(v18) )
            {
              *v25 = v19;
              v25 = v19;
            }
          }
          while ( v17 );
          v5 = v26;
          v16 = 0LL;
          v14 = v29;
        }
        if ( *((_QWORD *)&v24 + 1) != v16 )
          (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, _DWORD))(*(_QWORD *)(v14 + 80) + 16LL))(
            *(_QWORD *)(v14 + 88),
            v5,
            **(unsigned int **)v15,
            *(unsigned int *)(*(_QWORD *)v15 + 20LL),
            v15[2],
            v11[3],
            &v24,
            v16);
      }
      v23 = v30;
      if ( *(_BYTE *)(v14 + 62) != (_BYTE)v16 )
        *((_BYTE *)v5 + 40) |= 2u;
      v11 = (_QWORD *)*v11;
    }
    while ( v11 != v23 );
    v7 = v31;
  }
  IppCompleteIpsReceiveContext((__int64)v5, v7);
}
