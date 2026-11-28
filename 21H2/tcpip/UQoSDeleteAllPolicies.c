/*
 * XREFs of UQoSDeleteAllPolicies @ 0x1C0147250
 * Callers:
 *     UQoSCleanupClient @ 0x1C0146FA0 (UQoSCleanupClient.c)
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C0143190 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_Z @ 0x1C01468A4 (WPP_SF_Z.c)
 */

PDEVICE_OBJECT *__fastcall UQoSDeleteAllPolicies(PVOID *a1)
{
  PDEVICE_OBJECT *result; // rax

  EQoSDeleteActiveStoreNetPolicy(a1[7], 2, a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_Z(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x30u,
                               (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
                               (const wchar_t *)a1[7] + 20);
  }
  return result;
}
