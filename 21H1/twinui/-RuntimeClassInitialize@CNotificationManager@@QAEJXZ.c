/*
 * XREFs of ?RuntimeClassInitialize@CNotificationManager@@QAEJXZ @ 0x100E904B
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100E9217 (--$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CNotificationManager::RuntimeClassInitialize(CNotificationManager *this)
{
  int *v1; // ecx
  struct CCriticalFailureHandler *v3; // [esp+0h] [ebp-44h]
  unsigned int *v4; // [esp+4h] [ebp-40h]
  unsigned int *v5; // [esp+8h] [ebp-3Ch]
  int v6; // [esp+Ch] [ebp-38h]
  GUID v7; // [esp+10h] [ebp-34h] BYREF
  int v8; // [esp+20h] [ebp-24h]
  int v9; // [esp+24h] [ebp-20h]
  GUID v10; // [esp+28h] [ebp-1Ch]
  char *v11; // [esp+38h] [ebp-Ch]
  int v12; // [esp+3Ch] [ebp-8h]

  v7 = _GUID_df8e9480_ca73_448e_b8f0_da000f581428;
  v8 = 0;
  v9 = 0;
  v10 = _GUID_1a7e31ea_c744_4ac4_a0f6_d274c9314863;
  if ( this )
    v11 = (char *)this + 44;
  else
    v11 = 0;
  v12 = 0;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         (CNotificationManager *)((char *)this + 40),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)&v7,
         2u);
  CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x101, v1, 0, (unsigned int)v1, v3, v4, v5);
  return v6;
}
