/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x1800909F4
 * Callers:
 *     BaseCopyStream @ 0x180058C5C (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800E0C78 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800E260C (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6B58 == 1 )
    return 1;
  if ( dword_1802B6B58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6B58 = 2 - (v1 != 0);
  return result;
}
