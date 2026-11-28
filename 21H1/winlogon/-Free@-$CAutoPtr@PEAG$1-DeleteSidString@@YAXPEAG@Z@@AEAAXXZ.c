/*
 * XREFs of ?Free@?$CAutoPtr@PEAG$1?DeleteSidString@@YAXPEAG@Z@@AEAAXXZ @ 0x140004B34
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400028A0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?WppStart@@YAKEK@Z @ 0x14000D65C (-WppStart@@YAKEK@Z.c)
 *     GetUserStateKeyName @ 0x140091CEC (GetUserStateKeyName.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CAutoPtr<unsigned short *,&void DeleteSidString(unsigned short *)>::Free(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
