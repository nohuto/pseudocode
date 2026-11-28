/*
 * XREFs of _RtlpQueryPhysicalMemoryPolicy@4 @ 0x100A1338
 * Callers:
 *     ?OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UAGJPAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1300 (-OnAppRemovedFromBackstack@CIconicRepresentationLoader@@UAGJPAUIImmersiveApplication@@W4SWITCHER.c)
 * Callees:
 *     <none>
 */

int __thiscall RtlpQueryPhysicalMemoryPolicy(int *this)
{
  int v2; // eax
  _NT_PRODUCT_TYPE ProductType; // [esp+4h] [ebp-4h] BYREF

  if ( (_BYTE)RtlpUserPolicies )
  {
    v2 = (unsigned __int8)RtlpUserPolicies;
  }
  else if ( RtlGetNtProductType(&ProductType) && ProductType == NtProductWinNt )
  {
    v2 = MEMORY[0x7FFE02E8] > 0x51400u ? 20 : 10;
  }
  else
  {
    v2 = 20;
  }
  *this = v2;
  return 0;
}
