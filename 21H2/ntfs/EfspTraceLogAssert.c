/*
 * XREFs of EfspTraceLogAssert @ 0x1C028F584
 * Callers:
 *     EfsInitFekProtection @ 0x1C00321D0 (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C00324B4 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C00607A8 (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C00608C0 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C0060F00 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C0061988 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C0061CBC (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C0062F10 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C0063308 (EfspIsAesKeyValid.c)
 *     EfspValidatePFileHeaderLayout @ 0x1C00CC780 (EfspValidatePFileHeaderLayout.c)
 *     SetKeyTable @ 0x1C0287314 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0287750 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C02878C0 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C0288310 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0288448 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C0288680 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C0288BE0 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C02891D0 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C02893F0 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C0289878 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C028A06C (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C028A884 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C028B128 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C028C1B4 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C028C620 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C028C974 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C028CEDC (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C028D3C4 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C028DE38 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C028DF9C (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C028E07C (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C028E0BC (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C028E1B8 (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C028E7E0 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C028EA80 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028EDEC (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C028EF14 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C028F4DC (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C028F668 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C028F6C8 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C028F730 (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C028F8C4 (SetEfsData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0022F44 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

void EfspTraceLogAssert()
{
  int v0; // r9d
  int v1; // r10d
  int v2; // r11d
  int v3; // [rsp+30h] [rbp-29h] BYREF
  int v4; // [rsp+34h] [rbp-25h] BYREF
  int v5; // [rsp+38h] [rbp-21h] BYREF
  int v6; // [rsp+3Ch] [rbp-1Dh] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v8; // [rsp+60h] [rbp+7h]
  __int64 v9; // [rsp+68h] [rbp+Fh]
  int *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  int *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  int *v14; // [rsp+90h] [rbp+37h]
  __int64 v15; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C00961B0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00961B0, 0x400000000000LL) )
    {
      v6 = v0;
      v8 = &v3;
      v3 = 1;
      v10 = &v4;
      v9 = 4LL;
      v12 = &v5;
      v4 = v2;
      v14 = &v6;
      v11 = 4LL;
      v5 = v1;
      v13 = 4LL;
      v15 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00961B0,
        (unsigned __int8 *)dword_1C0070095,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
