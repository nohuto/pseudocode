/*
 * XREFs of IPsecFreeIPsecId @ 0x1C023EA08
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0181FA8 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C023C820 (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C023E460 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C023E6E0 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003BEC (WfpNamedPoolFree.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C023EB94 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C024BA74 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPsecFreeIPsecId(__int64 a1)
{
  __int64 result; // rax

  IPsecOptionalDerefIPsecIdInternal(a1, *(unsigned int *)(a1 + 8));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(a1 + 16));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
