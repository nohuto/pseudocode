/*
 * XREFs of EfsEncryptFile @ 0x1C028C620
 * Callers:
 *     EfsSetEncrypt @ 0x1C028DE38 (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x1C01830F4 (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C02844B4 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0286CB8 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0286EA8 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C0287314 (SetKeyTable.c)
 *     EfsSetEfsStreamInfo @ 0x1C02891D0 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C028C0BC (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C028E670 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsEncryptFile(__int64 a1, char a2, __int64 a3, __int64 a4, _BYTE *a5, unsigned int *a6, _QWORD *a7)
{
  void *v10; // rdi
  _DWORD *KeyBlobBuffer; // rsi
  int Attribute; // ebx
  __int64 v13; // r8
  _WORD *v15; // r14
  __int64 v16; // r8
  int v17; // eax
  unsigned int *v18; // r14
  _QWORD *v19; // rcx
  _DWORD v20[2]; // [rsp+68h] [rbp-58h] BYREF
  _OWORD *v21; // [rsp+70h] [rbp-50h] BYREF
  __int64 v22; // [rsp+78h] [rbp-48h] BYREF
  _OWORD *v23; // [rsp+80h] [rbp-40h] BYREF
  __int64 v24; // [rsp+88h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+D0h] [rbp+10h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+18h]
  __int64 v27; // [rsp+E0h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v22 = 0LL;
  v21 = 0LL;
  v25 = 0;
  v24 = 0LL;
  v10 = 0LL;
  v23 = 0LL;
  v20[0] = 0;
  KeyBlobBuffer = 0LL;
  if ( (a2 & 2) != 0 )
  {
    Attribute = -1073741811;
    v13 = 1866LL;
LABEL_3:
    EfspTraceLogAssert(a1, 6LL, v13, (unsigned int)Attribute);
    goto LABEL_4;
  }
  Attribute = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v21, &v25);
  if ( Attribute >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
    {
      Attribute = EfsCreateEmptyOrRemoveStreamTransitionMetadata(v21, v25, 1, 1, &v23, v20);
      v10 = v23;
      if ( Attribute < 0 )
        goto LABEL_4;
      v21 = v23;
      v25 = v20[0];
      BYTE4(v24) = 1;
      *a5 = 1;
    }
    LODWORD(v24) = 1;
    Attribute = EfsSetEfsStreamInfo(v21, v25, 11, (__int64)&v24, 8);
    if ( Attribute >= 0 )
    {
      Attribute = NtOfsCreateAttributeEx(a4, a3, &DestinationString, 0x100u, 0, 1, (PSLIST_ENTRY *)&v22);
      v20[1] = Attribute;
      v15 = (_WORD *)v22;
      if ( Attribute < 0 )
        goto LABEL_23;
      NtOfsSetLength(a4, v22, v25);
      NtOfsPutData(a4, (__int64)v15, 0LL, v25, (__int64)v21);
      if ( !v15 || (unsigned __int8)XboxCryptoSupported() )
      {
        v17 = 1;
      }
      else
      {
        if ( (unsigned __int16)(*v15 - 1795) > 2u )
          goto LABEL_21;
        v17 = 0;
      }
      if ( !v17 )
      {
LABEL_22:
        NtOfsMarkFileModified(a4, v26, v16, 0x40000u);
LABEL_23:
        if ( v15 )
          NtfsDecrementCloseCounts(a4, (__int64)v15, 0LL, 1, 0, 1, 0LL);
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 0);
          v10 = 0LL;
        }
        if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
        {
          KeyBlobBuffer = GetKeyBlobBufferEx(
                            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                            0,
                            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
          if ( !KeyBlobBuffer )
            goto LABEL_29;
          v18 = a6;
          v25 = *a6;
          if ( !SetKeyTable(KeyBlobBuffer, &v25, *(unsigned int **)(a1 + 24)) )
          {
            Attribute = -1073741790;
            v13 = 2023LL;
            goto LABEL_3;
          }
          v19 = AllocateAndSetContextDataBlock((__int64)KeyBlobBuffer);
          if ( v19 )
          {
            *v18 = v25;
            *a7 = v19;
            KeyBlobBuffer = 0LL;
          }
          else
          {
LABEL_29:
            Attribute = -1073741670;
          }
        }
        goto LABEL_4;
      }
LABEL_21:
      NtOfsFlushAttribute(a4, (__int64)v15, 0);
      goto LABEL_22;
    }
  }
LABEL_4:
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( KeyBlobBuffer )
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer + 9), KeyBlobBuffer);
  return (unsigned int)Attribute;
}
