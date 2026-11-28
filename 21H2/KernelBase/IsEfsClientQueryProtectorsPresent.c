/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x180090A04
 * Callers:
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x1800E1138 (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800E2ACC (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7B58 == 1 )
    return 1;
  if ( dword_1802B7B58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7B58 = 2 - (v1 != 0);
  return result;
}
