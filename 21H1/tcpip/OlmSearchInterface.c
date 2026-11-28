/*
 * XREFs of OlmSearchInterface @ 0x1C00FC910
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00FB960 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C00FBC04 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00FBD94 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C00FC184 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterface(int a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( *((_DWORD *)result + 25) == a1 )
      return result;
  }
  return 0LL;
}
