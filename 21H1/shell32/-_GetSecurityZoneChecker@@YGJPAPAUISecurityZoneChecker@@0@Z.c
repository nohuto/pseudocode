/*
 * XREFs of ?_GetSecurityZoneChecker@@YGJPAPAUISecurityZoneChecker@@0@Z @ 0x69A4D250
 * Callers:
 *     ?CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z @ 0x69A3CB8D (-CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z.c)
 *     ?ShowSecurityZoneDialog@@YGJKKPBGPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@PAH@Z @ 0x69AD6487 (-ShowSecurityZoneDialog@@YGJKKPBGPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@PAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall _GetSecurityZoneChecker(int a1, void **a2)
{
  void *Instance; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  *a2 = 0;
  Instance = (void *)SHCoCreateInstance(
                       0,
                       &CLSID_SecurityZoneChecker,
                       0,
                       &_GUID_7822aba1_e0e5_4e1a_b405_a363ca5d67ac,
                       a2);
  v3 = Instance;
  if ( (int)Instance >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h",
    Instance,
    v5,
    v6,
    savedregs);
  return v3;
}
