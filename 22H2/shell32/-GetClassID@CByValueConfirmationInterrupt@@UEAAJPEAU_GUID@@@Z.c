/*
 * XREFs of ?GetClassID@CByValueConfirmationInterrupt@@UEAAJPEAU_GUID@@@Z @ 0x1800DF0D0
 * Callers:
 *     ?GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z @ 0x180159DE0 (-GetClassID@CByValueConfirmationInterrupt@@W7EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CByValueConfirmationInterrupt@@WCI@EAAJPEAU_GUID@@@Z @ 0x180159DF0 (-GetClassID@CByValueConfirmationInterrupt@@WCI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetClassID(CByValueConfirmationInterrupt *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ByValueConfirmationInterrupt;
  return result;
}
