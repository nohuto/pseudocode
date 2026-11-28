/*
 * XREFs of EfsModifyEfsState @ 0x1C0287E6C
 * Callers:
 *     EfsFileControl @ 0x1C0282900 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0018E60 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C011B5EC (NtOfsSetLength.c)
 *     NtOfsFlushAttribute @ 0x1C0175B98 (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C01945BC (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C027F5E4 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C0283350 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0284210 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C028704C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsReadEfsData @ 0x1C0288354 (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C0289600 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C028A4DC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rcx
  int EfsStreamInfo; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r9
  char v13; // r8
  size_t v14; // rdx
  _OWORD *v15; // rcx
  _WORD *v16; // rdi
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // edi
  void *v20; // r15
  unsigned int Size[3]; // [rsp+44h] [rbp-A4h] BYREF
  __int64 v23; // [rsp+50h] [rbp-98h] BYREF
  void *Src; // [rsp+58h] [rbp-90h] BYREF
  PVOID v25; // [rsp+60h] [rbp-88h] BYREF
  __int64 v26; // [rsp+68h] [rbp-80h] BYREF
  int v27; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-74h] BYREF
  __int64 v29; // [rsp+78h] [rbp-70h] BYREF
  PVOID P; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v31[7]; // [rsp+88h] [rbp-60h] BYREF

  v26 = 0LL;
  P = 0LL;
  v28 = 0;
  v27 = 0;
  Src = 0LL;
  memset(Size, 0, sizeof(Size));
  v25 = 0LL;
  LODWORD(v23) = 0;
  v29 = 0LL;
  memset(v31, 0, 48);
  EfsStreamInfo = EfsReadEfsData(a2, a3, 0LL, &P, &v28, &v27);
  if ( EfsStreamInfo < 0 )
    goto LABEL_47;
  if ( v27 != 0x10000 )
  {
    EfsStreamInfo = -1073741595;
    v10 = 2631LL;
LABEL_4:
    v11 = (unsigned int)EfsStreamInfo;
LABEL_5:
    EfspTraceLogAssert(v8, 6LL, v10, v11);
    goto LABEL_47;
  }
  EfsStreamInfo = EfspGetEfsStreamForWrite(P, v28, &Src, Size);
  if ( EfsStreamInfo < 0 )
    goto LABEL_47;
  if ( a1 == 5 )
    goto LABEL_28;
  if ( a1 == 6 )
  {
    Size[1] = 1;
    LOBYTE(Size[2]) = 0;
    goto LABEL_20;
  }
  if ( a1 != 8 )
  {
    if ( a1 != 9 )
    {
      EfsStreamInfo = -1073741811;
      v10 = 2847LL;
      goto LABEL_4;
    }
LABEL_28:
    Size[1] = 0;
    LOBYTE(Size[2]) = 0;
    if ( a1 != 9 )
      goto LABEL_20;
    if ( !a4 )
    {
      v11 = 3221225488LL;
      EfsStreamInfo = -1073741808;
      v10 = 2771LL;
      goto LABEL_5;
    }
    v19 = Size[0];
    v20 = Src;
    EfsStreamInfo = EfsGetEfsStreamInfo(Src, Size[0], 11, &v29, 8);
    if ( EfsStreamInfo < 0 || !(_DWORD)v29 && (v29 & 0x300000000LL) == 0 )
      goto LABEL_47;
    if ( (_DWORD)v29 != 1 || (v29 & 0x100000000LL) == 0 )
    {
      v11 = 3221225488LL;
      EfsStreamInfo = -1073741808;
      v10 = 2802LL;
      goto LABEL_5;
    }
    EfsStreamInfo = EfsGetEfsStreamInfo(v20, v19, (int)v29 + 9, v31, 48);
    if ( EfsStreamInfo < 0 )
      goto LABEL_47;
    if ( (*(_BYTE *)(v31[1] + 12LL) & 1) != 0 )
    {
      v11 = 3221225488LL;
      EfsStreamInfo = -1073741808;
      v10 = 2821LL;
      goto LABEL_5;
    }
    v12 = 1;
    v13 = 0;
    v14 = v19;
    v15 = v20;
    goto LABEL_40;
  }
  if ( !a4 )
  {
    v11 = 3221225488LL;
    EfsStreamInfo = -1073741808;
    v10 = 2672LL;
    goto LABEL_5;
  }
  EfsStreamInfo = EfsGetEfsStreamInfo(Src, Size[0], 11, &Size[1], 8);
  if ( EfsStreamInfo < 0 )
    goto LABEL_47;
  if ( Size[1] == 1 )
  {
    if ( (Size[2] & 2) == 0 )
      EfsStreamInfo = -1073741757;
    goto LABEL_47;
  }
  Size[1] = 1;
  LOBYTE(Size[2]) = 2;
  v12 = 0;
  v13 = 1;
  v14 = Size[0];
  v15 = Src;
LABEL_40:
  EfsStreamInfo = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v15, v14, v13, v12, &v25, &v23);
  if ( EfsStreamInfo < 0 )
    goto LABEL_47;
  Src = v25;
  Size[0] = v23;
LABEL_20:
  EfsStreamInfo = EfsSetEfsStreamInfo(Src, Size[0], 11, (__int64)&Size[1], 8);
  if ( EfsStreamInfo >= 0 )
  {
    EfsStreamInfo = NtOfsCreateAttributeEx(a3, a2, &DestinationString, 0x100u, 2, 1, (PSLIST_ENTRY *)&v26);
    if ( EfsStreamInfo >= 0 )
    {
      if ( v25 )
        NtOfsSetLength(a3, v26, Size[0]);
      v16 = (_WORD *)v26;
      NtOfsPutData(a3, v26, 0LL, Size[0], (__int64 *)Src);
      if ( !v16 || (unsigned __int8)XboxCryptoSupported() )
      {
        v18 = 1;
      }
      else
      {
        if ( (unsigned __int16)(*v16 - 1795) > 2u )
          goto LABEL_45;
        v18 = 0;
      }
      if ( !v18 )
      {
LABEL_46:
        NtOfsMarkFileModified(a3, a2, v17, 0x40000u);
        goto LABEL_47;
      }
LABEL_45:
      NtOfsFlushAttribute(a3, v26, 0);
      goto LABEL_46;
    }
  }
LABEL_47:
  if ( v26 )
    NtfsDecrementCloseCounts(a3, v26, 0LL, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v25 )
    ExFreePoolWithTag(v25, 0);
  return (unsigned int)EfsStreamInfo;
}
