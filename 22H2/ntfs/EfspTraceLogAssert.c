/*
 * XREFs of EfspTraceLogAssert @ 0x1C028A4DC
 * Callers:
 *     EfsInitFekProtection @ 0x1C0031354 (EfsInitFekProtection.c)
 *     DplWrapProtect @ 0x1C0031638 (DplWrapProtect.c)
 *     EfspDevCryptoSetup @ 0x1C005F038 (EfspDevCryptoSetup.c)
 *     EfsGenerateEncryptionContext @ 0x1C005F150 (EfsGenerateEncryptionContext.c)
 *     EfsResetStreamTransition @ 0x1C005F790 (EfsResetStreamTransition.c)
 *     DplWrapDeriveKey @ 0x1C0060218 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C006054C (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C00617C0 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x1C0061B4C (EfspIsAesKeyValid.c)
 *     SetKeyTable @ 0x1C0282354 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0282790 (EfsCleanup.c)
 *     EfsFileControl @ 0x1C0282900 (EfsFileControl.c)
 *     EfsGetEfsStreamInfo @ 0x1C0283350 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0283488 (EfsGetFileAndStreamTransition.c)
 *     EfsKeyControl @ 0x1C02836C0 (EfsKeyControl.c)
 *     EfsOpenFile @ 0x1C0283C20 (EfsOpenFile.c)
 *     EfsSetEfsStreamInfo @ 0x1C0284210 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1C0284430 (EfsSetStreamTransition.c)
 *     EfspFileRequiresEncryption @ 0x1C02848B8 (EfspFileRequiresEncryption.c)
 *     EfspValidateAndParseFsctl @ 0x1C02850AC (EfspValidateAndParseFsctl.c)
 *     EfspPostCreate @ 0x1C0285814 (EfspPostCreate.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02860B8 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsDecryptFile @ 0x1C0287144 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x1C02875B0 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0287904 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x1C0287E6C (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C0288354 (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C0288DC8 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x1C0288F2C (EfsSetStreamEncryptionStatus.c)
 *     EfspAquirePFileStream @ 0x1C028900C (EfspAquirePFileStream.c)
 *     EfspCheckBarePFileHeader @ 0x1C028904C (EfspCheckBarePFileHeader.c)
 *     EfspCopyAesKeyBlob @ 0x1C0289148 (EfspCopyAesKeyBlob.c)
 *     EfspGetHeaderType @ 0x1C0289770 (EfspGetHeaderType.c)
 *     EfspGetSetEfsInfo @ 0x1C0289A10 (EfspGetSetEfsInfo.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C0289D74 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspGetSetPFileInfo @ 0x1C0289E80 (EfspGetSetPFileInfo.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C028A434 (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidatePFileHeaderLicense @ 0x1C028A5C0 (EfspValidatePFileHeaderLicense.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1C028A620 (EfspValidatePFileHeaderMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x1C028A688 (EfspValidateStreamTransitionMetadata.c)
 *     SetEfsData @ 0x1C028A7D0 (SetEfsData.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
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

  if ( (unsigned int)dword_1C00941B0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00941B0, 0x400000000000LL) )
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
        (__int64)&dword_1C00941B0,
        (unsigned __int8 *)dword_1C006EE35,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
}
