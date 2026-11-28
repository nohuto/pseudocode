/*
 * XREFs of EfsModifyEfsState @ 0x1C028CEDC
 * Callers:
 *     EfsFileControl @ 0x1C02878C0 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x1C01830F4 (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C02844B4 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C0288310 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C02891D0 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C028C0BC (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfsReadEfsData @ 0x1C028D3C4 (EfsReadEfsData.c)
 *     EfspGetEfsStreamForWrite @ 0x1C028E670 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rcx
  int EfsStreamInfo; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r9
  char v13; // r8
  unsigned int v14; // edx
  _OWORD *v15; // rcx
  _WORD *v16; // rdi
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // edi
  void *v20; // r15
  unsigned int v22; // [rsp+44h] [rbp-A4h] BYREF
  __int64 v23; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-98h] BYREF
  _OWORD *v25; // [rsp+58h] [rbp-90h] BYREF
  PVOID v26; // [rsp+60h] [rbp-88h] BYREF
  __int64 v27; // [rsp+68h] [rbp-80h] BYREF
  int v28; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v29; // [rsp+74h] [rbp-74h] BYREF
  __int64 v30; // [rsp+78h] [rbp-70h] BYREF
  PVOID P; // [rsp+80h] [rbp-68h] BYREF
  _QWORD v32[7]; // [rsp+88h] [rbp-60h] BYREF

  v27 = 0LL;
  P = 0LL;
  v29 = 0;
  v28 = 0;
  v25 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v26 = 0LL;
  v24 = 0;
  v30 = 0LL;
  memset(v32, 0, 48);
  EfsStreamInfo = EfsReadEfsData(a2, a3, 0LL, &P, &v29, &v28);
  if ( EfsStreamInfo < 0 )
    goto LABEL_47;
  if ( v28 != 0x10000 )
  {
    EfsStreamInfo = -1073741595;
    v10 = 2641LL;
LABEL_4:
    v11 = (unsigned int)EfsStreamInfo;
LABEL_5:
    EfspTraceLogAssert(v8, 6LL, v10, v11);
    goto LABEL_47;
  }
  EfsStreamInfo = EfspGetEfsStreamForWrite(P, v29, &v25, &v22);
  if ( EfsStreamInfo < 0 )
    goto LABEL_47;
  if ( a1 == 5 )
    goto LABEL_28;
  if ( a1 == 6 )
  {
    LODWORD(v23) = 1;
    BYTE4(v23) = 0;
    goto LABEL_20;
  }
  if ( a1 != 8 )
  {
    if ( a1 != 9 )
    {
      EfsStreamInfo = -1073741811;
      v10 = 2857LL;
      goto LABEL_4;
    }
LABEL_28:
    LODWORD(v23) = 0;
    BYTE4(v23) = 0;
    if ( a1 != 9 )
      goto LABEL_20;
    if ( !a4 )
    {
      v11 = 3221225488LL;
      EfsStreamInfo = -1073741808;
      v10 = 2781LL;
      goto LABEL_5;
    }
    v19 = v22;
    v20 = v25;
    EfsStreamInfo = EfsGetEfsStreamInfo(v25, v22, 11, &v30, 8);
    if ( EfsStreamInfo < 0 || !(_DWORD)v30 && (v30 & 0x300000000LL) == 0 )
      goto LABEL_47;
    if ( (_DWORD)v30 != 1 || (v30 & 0x100000000LL) == 0 )
    {
      v11 = 3221225488LL;
      EfsStreamInfo = -1073741808;
      v10 = 2812LL;
      goto LABEL_5;
    }
    EfsStreamInfo = EfsGetEfsStreamInfo(v20, v19, (int)v30 + 9, v32, 48);
    if ( EfsStreamInfo < 0 )
      goto LABEL_47;
    if ( (*(_BYTE *)(v32[1] + 12LL) & 1) != 0 )
    {
      v11 = 3221225488LL;
      EfsStreamInfo = -1073741808;
      v10 = 2831LL;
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
    v10 = 2682LL;
    goto LABEL_5;
  }
  EfsStreamInfo = EfsGetEfsStreamInfo(v25, v22, 11, &v23, 8);
  if ( EfsStreamInfo < 0 )
    goto LABEL_47;
  if ( (_DWORD)v23 == 1 )
  {
    if ( (v23 & 0x200000000LL) == 0 )
      EfsStreamInfo = -1073741757;
    goto LABEL_47;
  }
  LODWORD(v23) = 1;
  BYTE4(v23) = 2;
  v12 = 0;
  v13 = 1;
  v14 = v22;
  v15 = v25;
LABEL_40:
  EfsStreamInfo = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v15, v14, v13, v12, &v26, &v24);
  if ( EfsStreamInfo < 0 )
    goto LABEL_47;
  v25 = v26;
  v22 = v24;
LABEL_20:
  EfsStreamInfo = EfsSetEfsStreamInfo(v25, v22, 11, (__int64)&v23, 8);
  if ( EfsStreamInfo >= 0 )
  {
    EfsStreamInfo = NtOfsCreateAttributeEx(a3, a2, &DestinationString, 0x100u, 2, 1, (PSLIST_ENTRY *)&v27);
    if ( EfsStreamInfo >= 0 )
    {
      if ( v26 )
        NtOfsSetLength(a3, v27, v22);
      v16 = (_WORD *)v27;
      NtOfsPutData(a3, v27, 0LL, v22, (__int64)v25);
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
      NtOfsFlushAttribute(a3, v27, 0);
      goto LABEL_46;
    }
  }
LABEL_47:
  if ( v27 )
    NtfsDecrementCloseCounts(a3, v27, 0LL, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v26 )
    ExFreePoolWithTag(v26, 0);
  return (unsigned int)EfsStreamInfo;
}
