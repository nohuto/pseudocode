/*
 * XREFs of AleRedirectRecordsSerializeToBuffer @ 0x1C012F6E4
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0045A28 (WfpAleProcessSocketOption.c)
 *     WfpTlShimFillRedirectRecordsCmsg @ 0x1C01269C4 (WfpTlShimFillRedirectRecordsCmsg.c)
 *     AleQueryConnectionSioFormatRedirectRecords @ 0x1C012F2E0 (AleQueryConnectionSioFormatRedirectRecords.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall AleRedirectRecordsSerializeToBuffer(__int64 a1, _QWORD *a2, size_t a3, _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // rcx
  _WORD *v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  size_t v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  size_t v17; // rsi
  size_t v18; // r8

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  memset(a2, 0, a3);
  if ( a3 >= 8 )
  {
    v11 = a2 + 1;
    v10 = 464LL;
    v12 = a3 - 8;
    while ( v12 >= 0x1D0 )
    {
      ++v8;
      v12 -= 464LL;
      *(_OWORD *)(v11 + 36) = *(_OWORD *)(a1 + 72);
      *(_OWORD *)(v11 + 44) = *(_OWORD *)(a1 + 88);
      *(_OWORD *)(v11 + 52) = *(_OWORD *)(a1 + 104);
      *(_OWORD *)(v11 + 60) = *(_OWORD *)(a1 + 120);
      *(_OWORD *)(v11 + 68) = *(_OWORD *)(a1 + 136);
      *(_OWORD *)(v11 + 76) = *(_OWORD *)(a1 + 152);
      *(_OWORD *)(v11 + 84) = *(_OWORD *)(a1 + 168);
      *(_OWORD *)(v11 + 92) = *(_OWORD *)(a1 + 184);
      *(_OWORD *)(v11 + 100) = *(_OWORD *)(a1 + 200);
      *(_OWORD *)(v11 + 108) = *(_OWORD *)(a1 + 216);
      *(_OWORD *)(v11 + 116) = *(_OWORD *)(a1 + 232);
      *(_OWORD *)(v11 + 124) = *(_OWORD *)(a1 + 248);
      *(_OWORD *)(v11 + 132) = *(_OWORD *)(a1 + 264);
      *(_OWORD *)(v11 + 140) = *(_OWORD *)(a1 + 280);
      *(_OWORD *)(v11 + 148) = *(_OWORD *)(a1 + 296);
      *(_OWORD *)(v11 + 156) = *(_OWORD *)(a1 + 312);
      *((_DWORD *)v11 + 82) = *(_DWORD *)(a1 + 328);
      *((_QWORD *)v11 + 42) = *(_QWORD *)(a1 + 336);
      *((_QWORD *)v11 + 44) = *(_QWORD *)(a1 + 352);
      *((_BYTE *)v11 + 41) = *(_BYTE *)(a1 + 41);
      v13 = *(_QWORD *)(a1 + 416);
      *((_QWORD *)v11 + 56) = 0LL;
      *((_QWORD *)v11 + 52) = v13;
      *((_QWORD *)v11 + 57) = *(_QWORD *)(a1 + 456);
      v11 += 232;
      v14 = *(_QWORD *)(a1 + 352);
      if ( v14 )
      {
        if ( v12 < v14 )
          break;
        memmove(v11, *(const void **)(a1 + 344), v14);
        v15 = *(_QWORD *)(a1 + 352);
        v10 = 464LL;
        v11 = (_WORD *)((char *)v11 + v15);
        v12 -= v15;
      }
      v16 = *(_QWORD *)(a1 + 48);
      if ( !v16 )
        v9 = *(_QWORD *)(a1 + 56);
      a1 = *(_QWORD *)(a1 + 48);
      if ( !v16 )
      {
        *a2 = v8;
        if ( v12 >= 4 )
        {
          v17 = v12 - 4;
          *v11 = *(_WORD *)v9;
          v11[1] = *(_WORD *)(v9 + 2);
          v18 = *(unsigned __int16 *)(v9 + 2);
          if ( v17 >= v18 )
          {
            memmove(v11 + 2, *(const void **)(v9 + 8), v18);
            *a4 = a3 + *(unsigned __int16 *)(v9 + 2) - v17;
            goto LABEL_14;
          }
        }
        break;
      }
    }
  }
  v7 = WfpReportSysErrorAsNtStatus(v10, (int)"AleRedirectRecordsSerializeToBuffer", -1073741789);
LABEL_14:
  if ( v7 )
    WfpReportError(v7, (int)"AleRedirectRecordsSerializeToBuffer");
  return v7;
}
