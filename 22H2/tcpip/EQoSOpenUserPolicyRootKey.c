/*
 * XREFs of EQoSOpenUserPolicyRootKey @ 0x1C022C8F8
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C022B3F0 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSIsUserLoggedOn @ 0x1C022C71C (EQoSIsUserLoggedOn.c)
 * Callees:
 *     memset @ 0x1C00A7180 (memset.c)
 *     RtlStringCbPrintfW @ 0x1C00F2570 (RtlStringCbPrintfW.c)
 */

NTSTATUS __fastcall EQoSOpenUserPolicyRootKey(PSID Sid, NTSTRSAFE_PCWSTR pszFormat, PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  __int64 v6; // rdx
  SIZE_T v7; // rdx
  size_t v8; // r14
  wchar_t *PoolWithTagPriority; // rax
  wchar_t *v10; // rbx
  NTSTATUS v11; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  DestinationString = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  UnicodeString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  result = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( result >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( pszFormat[v6] );
    v7 = (unsigned int)UnicodeString.MaximumLength + 2 + 2 * (_DWORD)v6;
    v8 = (unsigned int)v7;
    PoolWithTagPriority = (wchar_t *)ExAllocatePoolWithTagPriority(PagedPool, v7, 0x70535145u, LowPoolPriority);
    v10 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, v8);
      RtlStringCbPrintfW(v10, v8, pszFormat, UnicodeString.Buffer);
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v10);
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v11 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v11 < 0 )
        *KeyHandle = 0LL;
      RtlFreeUnicodeString(&UnicodeString);
      ExFreePoolWithTag(v10, 0x70535145u);
      return v11;
    }
    else
    {
      RtlFreeUnicodeString(&UnicodeString);
      return -1073741801;
    }
  }
  return result;
}
