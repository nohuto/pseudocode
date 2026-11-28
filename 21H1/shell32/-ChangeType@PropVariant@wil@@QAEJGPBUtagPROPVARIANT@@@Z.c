/*
 * XREFs of ?ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z @ 0x69A85603
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___ @ 0x6998F987 (IterateOverStorageProviderCustomStatesPropDesc__lambda_ff8cea65ecb59a77d932b29b31eb18b7___.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56___ @ 0x699959B4 (IterateOverStorageProviderCustomStatesPropDesc__lambda_b696ae602b66d489d63d8a234cc84a56___.c)
 *     ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x69C445E4 (-GetKindFlags@@YG-AW4KIND_FLAGS@@PAUIShellItem2@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Detach@PropVariant@wil@@QAE?AUtagPROPVARIANT@@XZ @ 0x69A8569F (-Detach@PropVariant@wil@@QAE-AUtagPROPVARIANT@@XZ.c)
 */

HRESULT __userpurge wil::PropVariant::ChangeType@<eax>(
        wil::PropVariant *this@<ecx>,
        int a2@<ebp>,
        unsigned __int16 a3,
        const struct tagPROPVARIANT *a4)
{
  HRESULT v4; // esi
  PROPVARIANT *v5; // eax
  PROPVARIANT *v7; // [esp-58h] [ebp-64h]
  struct tagPROPVARIANT v8; // [esp-40h] [ebp-4Ch] BYREF
  PROPVARIANT v9; // [esp-30h] [ebp-3Ch]
  wil::PropVariant *v10; // [esp-1Ch] [ebp-28h]
  PROPVARIANT v11; // [esp-18h] [ebp-24h] BYREF
  int v12; // [esp+0h] [ebp-Ch]
  void *v13; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v12 = a2;
  v13 = retaddr;
  v10 = this;
  if ( *(_WORD *)this == 4127 )
    return 0;
  v5 = wil::PropVariant::Detach(this, &v8);
  v11.vt = 0;
  v9 = v11;
  v11 = *v5;
  v7 = (PROPVARIANT *)v10;
  *v5 = v9;
  v4 = PropVariantChangeType(v7, &v11, 0, 0x101Fu);
  PropVariantClear(&v11);
  return v4;
}
