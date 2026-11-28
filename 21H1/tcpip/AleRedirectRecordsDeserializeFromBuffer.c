/*
 * XREFs of AleRedirectRecordsDeserializeFromBuffer @ 0x1C0130F30
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0002A9C (WfpAleProcessSocketOption.c)
 *     TlShimQueryNonTcpRedirectRecords @ 0x1C0123FD4 (TlShimQueryNonTcpRedirectRecords.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     AleRedirectRecordDereference @ 0x1C012061C (AleRedirectRecordDereference.c)
 */

__int64 __fastcall AleRedirectRecordsDeserializeFromBuffer(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  __int64 v3; // rsi
  __int64 *v4; // r12
  __int64 v5; // r13
  unsigned __int64 v6; // rbp
  unsigned __int16 *v7; // r14
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rdx
  _OWORD *v13; // rcx
  unsigned __int16 *v14; // rax
  __int128 v15; // xmm1
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  unsigned __int16 v18; // r12
  unsigned __int16 *v19; // rbx
  __int64 *v20; // rax
  __int64 v21; // rax
  __int64 v23; // [rsp+70h] [rbp+8h] BYREF
  __int64 v24; // [rsp+78h] [rbp+10h] BYREF
  __int64 *v25; // [rsp+80h] [rbp+18h]
  unsigned __int16 *v26; // [rsp+88h] [rbp+20h] BYREF

  v25 = a3;
  v3 = 0LL;
  v4 = &v23;
  v26 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  if ( a2 >= 8 )
  {
    v6 = *a1;
    v7 = (unsigned __int16 *)(a1 + 1);
    v8 = a2 - 8;
    if ( *a1 )
    {
      if ( v8 >= 456 * v6 )
      {
        v9 = 0LL;
        if ( v6 )
        {
          while ( 1 )
          {
            v24 = 0LL;
            v10 = WfpPoolAllocNonPaged(0x1C8uLL, 0x6C637241u, &v24);
            if ( v10 )
              break;
            v11 = v24;
            v12 = 3LL;
            *v4 = v24;
            v13 = (_OWORD *)v11;
            v14 = v7;
            do
            {
              *v13 = *(_OWORD *)v14;
              v13[1] = *((_OWORD *)v14 + 1);
              v13[2] = *((_OWORD *)v14 + 2);
              v13[3] = *((_OWORD *)v14 + 3);
              v13[4] = *((_OWORD *)v14 + 4);
              v13[5] = *((_OWORD *)v14 + 5);
              v13[6] = *((_OWORD *)v14 + 6);
              v13 += 8;
              v15 = *((_OWORD *)v14 + 7);
              v14 += 64;
              *(v13 - 1) = v15;
              --v12;
            }
            while ( v12 );
            v7 += 228;
            v8 -= 456LL;
            *v13 = *(_OWORD *)v14;
            v13[1] = *((_OWORD *)v14 + 1);
            v13[2] = *((_OWORD *)v14 + 2);
            v13[3] = *((_OWORD *)v14 + 3);
            *((_QWORD *)v13 + 8) = *((_QWORD *)v14 + 8);
            *(_DWORD *)(v11 + 360) = 1;
            a1 = *(_QWORD **)(v11 + 352);
            if ( a1 )
            {
              if ( v8 < (unsigned __int64)a1 )
              {
                v21 = WfpReportSysErrorAsNtStatus(
                        (__int64)a1,
                        (int)"AleRedirectRecordsDeserializeFromBuffer",
                        -1073741789);
                v3 = v23;
                goto LABEL_23;
              }
              v10 = WfpPoolAllocNonPaged((SIZE_T)a1, 0x6C637241u, (_QWORD *)(v11 + 344));
              if ( v10 )
                break;
              memmove(*(void **)(v11 + 344), v7, *(_QWORD *)(v11 + 352));
              v16 = *(_QWORD *)(v11 + 352);
              v7 = (unsigned __int16 *)((char *)v7 + v16);
              v8 -= v16;
            }
            v4 = (__int64 *)(v11 + 48);
            if ( v9 == v6 - 1 )
              v5 = v11;
            if ( ++v9 >= v6 )
            {
              v3 = v23;
              goto LABEL_16;
            }
          }
          v3 = v23;
          goto LABEL_24;
        }
LABEL_16:
        if ( v8 >= 4 )
        {
          v17 = v7[1];
          v18 = *v7;
          if ( v8 - 4 >= v17 )
          {
            v10 = WfpPoolAllocNonPaged(v17 + 16, 0x6C637241u, &v26);
            if ( !v10 )
            {
              v19 = v26;
              *v26 = v18;
              v19[1] = v17;
              *((_QWORD *)v19 + 1) = v19 + 8;
              memmove(v19 + 8, v7 + 2, (unsigned int)v17);
              v20 = v25;
              *(_QWORD *)(v5 + 56) = v19;
              *v20 = v3;
              return v10;
            }
            goto LABEL_24;
          }
        }
      }
    }
  }
  v21 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"AleRedirectRecordsDeserializeFromBuffer", -1073741789);
LABEL_23:
  v10 = v21;
  if ( v21 )
  {
LABEL_24:
    if ( v3 )
      AleRedirectRecordDereference(v3);
    if ( v10 )
      WfpReportError(v10, (int)"AleRedirectRecordsDeserializeFromBuffer");
  }
  return v10;
}
