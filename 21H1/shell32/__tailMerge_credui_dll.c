/*
 * XREFs of __tailMerge_credui_dll @ 0x69980AD6
 * Callers:
 *     __imp_load__CredUIPromptForWindowsCredentialsW@36 @ 0x69980ACC (__imp_load__CredUIPromptForWindowsCredentialsW@36.c)
 *     __imp_load__CredUIParseUserNameW@20 @ 0x69980AE7 (__imp_load__CredUIParseUserNameW@20.c)
 *     __imp_load__CredUnPackAuthenticationBufferW@36 @ 0x69980AF1 (__imp_load__CredUnPackAuthenticationBufferW@36.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_credui_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_credui_dll, a1);
  return Helper2(a3, a2);
}
