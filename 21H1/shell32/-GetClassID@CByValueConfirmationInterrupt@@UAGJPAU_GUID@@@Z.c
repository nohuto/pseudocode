/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@UAGJPAU_GUID@@@Z @ 0x69972C80
 * Callers:
 *     ?GetClassID@CByValueConfirmationInterrupt@@W3AGJPAU_GUID@@@Z @ 0x699B0EB0 (-GetClassID@CByValueConfirmationInterrupt@@W3AGJPAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueConfirmationInterrupt@@WBE@AGJPAU_GUID@@@Z @ 0x699B0EC0 (-GetClassID@CByValueConfirmationInterrupt@@WBE@AGJPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CByValueConfirmationInterrupt::GetClassID(CByValueConfirmationInterrupt *this, struct _GUID *a2)
{
  int result; // eax

  result = 0;
  *a2 = CLSID_ByValueConfirmationInterrupt;
  return result;
}
