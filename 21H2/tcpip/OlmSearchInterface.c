/*
 * XREFs of OlmSearchInterface @ 0x1C00FC8D0
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00FB920 (OlmNotifyAddInterface.c)
 *     OlmNotifyDeleteInterface @ 0x1C00FBBC4 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00FBD54 (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x1C00FC144 (OlmNotifyWakeEventInterface.c)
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
