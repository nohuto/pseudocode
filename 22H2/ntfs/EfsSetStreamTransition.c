/*
 * XREFs of EfsSetStreamTransition @ 0x1C0284430
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0287904 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1C0061B94 (EfspIsStreamNameInStreamTransitionMetadata.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C011B5EC (NtOfsSetLength.c)
 *     NtOfsFlushAttribute @ 0x1C0175B98 (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C01945BC (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C027F5E4 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C0283350 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0284210 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0288354 (EfsReadEfsData.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C02894B8 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0289600 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C028A4DC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsSetStreamTransition(__int64 a1, __int64 a2, const UNICODE_STRING *a3, char a4, __int64 a5)
{
  __int64 v9; // rcx
  int EfsStreamInfo; // ebx
  __int64 v11; // r9
  __int64 v12; // r8
  PVOID v13; // rdi
  __int64 v14; // rbx
  char v15; // di
  __int64 v16; // rdx
  PVOID v17; // rcx
  int v18; // ecx
  unsigned int v19; // edi
  unsigned int v20; // r9d
  _WORD *v21; // rdi
  __int64 v22; // r8
  int v23; // eax
  size_t Size; // [rsp+54h] [rbp-94h] BYREF
  PVOID P; // [rsp+60h] [rbp-88h] BYREF
  __int64 v27; // [rsp+68h] [rbp-80h] BYREF
  int v28; // [rsp+70h] [rbp-78h] BYREF
  int v29; // [rsp+74h] [rbp-74h] BYREF
  PVOID v30; // [rsp+78h] [rbp-70h] BYREF
  __int64 v31; // [rsp+80h] [rbp-68h] BYREF
  __int64 *v32; // [rsp+88h] [rbp-60h] BYREF
  __int64 v33; // [rsp+90h] [rbp-58h] BYREF
  __int128 v34; // [rsp+98h] [rbp-50h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-40h]
  __int128 v36; // [rsp+B8h] [rbp-30h]

  P = 0LL;
  Size = 0LL;
  v28 = 0;
  v31 = 0LL;
  v27 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v29 = 0;
  EfsStreamInfo = EfsReadEfsData(a2, a1, 0LL, &P, &Size, &v28);
  if ( EfsStreamInfo < 0 )
    goto LABEL_38;
  if ( v28 != 0x10000 )
  {
    EfsStreamInfo = -1073739509;
    v11 = 3221227787LL;
    v12 = 4266LL;
LABEL_37:
    EfspTraceLogAssert(v9, 5LL, v12, v11);
    goto LABEL_38;
  }
  v13 = P;
  EfsStreamInfo = EfsGetEfsStreamInfo(P, (unsigned int)Size, 11, &v31, 8);
  if ( EfsStreamInfo < 0 )
    goto LABEL_38;
  if ( (_DWORD)v31 != 1 || (v31 & 0x300000000LL) == 0 )
  {
    v12 = 4294LL;
    goto LABEL_36;
  }
  EfsStreamInfo = EfsGetEfsStreamInfo(v13, (unsigned int)Size, 10, &v34, 48);
  if ( EfsStreamInfo < 0 )
    goto LABEL_38;
  v14 = *((_QWORD *)&v34 + 1);
  v15 = *(_BYTE *)(*((_QWORD *)&v34 + 1) + 12LL) & 1;
  if ( v15 )
  {
    if ( !EfspIsStreamNameInStreamTransitionMetadata(a3, *((__int64 *)&v34 + 1)) )
    {
      v12 = 4327LL;
LABEL_36:
      v11 = 3221225488LL;
      EfsStreamInfo = -1073741808;
      goto LABEL_37;
    }
  }
  else if ( a4 )
  {
    v12 = 4340LL;
    goto LABEL_36;
  }
  if ( !v15 || a4 )
  {
    v18 = 0;
    if ( !a4 )
      v18 = (int)a3;
    EfsStreamInfo = EfspCreateStreamTransitionMetadata(
                      v18,
                      *(_DWORD *)(v35 + 12),
                      (unsigned int)&v30,
                      (unsigned int)&v33,
                      (__int64)&v29);
    if ( EfsStreamInfo < 0 )
      goto LABEL_38;
    if ( !v15 )
      *((_DWORD *)v30 + 3) |= 1u;
    *((_QWORD *)&v34 + 1) = v30;
    *(_QWORD *)&v35 = v33;
    DWORD2(v35) = v29;
    LODWORD(v34) = v34 | 1;
    EfsStreamInfo = EfsSetEfsStreamInfo(P, (unsigned int)Size, 10, (__int64)&v34, 48);
    if ( EfsStreamInfo < 0 )
      goto LABEL_38;
    v16 = DWORD2(v36);
    v17 = (PVOID)v36;
  }
  else
  {
    *(_QWORD *)(v14 + 16) = a5;
    v16 = (unsigned int)Size;
    v17 = P;
  }
  EfsStreamInfo = EfspGetEfsStreamForWrite(v17, v16, &v32, (char *)&Size + 4);
  if ( EfsStreamInfo >= 0 )
  {
    EfsStreamInfo = NtOfsCreateAttributeEx(a1, a2, &DestinationString, 0x100u, 2, 1, (PSLIST_ENTRY *)&v27);
    if ( EfsStreamInfo >= 0 )
    {
      v19 = HIDWORD(Size);
      if ( HIDWORD(Size) != (_DWORD)Size )
        NtOfsSetLength(a1, v27, HIDWORD(Size));
      v20 = v19;
      v21 = (_WORD *)v27;
      NtOfsPutData(a1, v27, 0LL, v20, v32);
      if ( !v21 || (unsigned __int8)XboxCryptoSupported() )
      {
        v23 = 1;
      }
      else
      {
        if ( (unsigned __int16)(*v21 - 1795) > 2u )
          goto LABEL_33;
        v23 = 0;
      }
      if ( !v23 )
      {
LABEL_34:
        NtOfsMarkFileModified(a1, a2, v22, 0x40000u);
        goto LABEL_38;
      }
LABEL_33:
      NtOfsFlushAttribute(a1, v27, 0);
      goto LABEL_34;
    }
  }
LABEL_38:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_QWORD)v36 )
    ExFreePoolWithTag((PVOID)v36, 0);
  if ( v30 )
    ExFreePoolWithTag(v30, 0);
  if ( v27 )
    NtfsDecrementCloseCounts(a1, v27, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)EfsStreamInfo;
}
