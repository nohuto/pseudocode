/*
 * XREFs of ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x10330FE4
 * Callers:
 *     ?IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z @ 0x10337484 (-IsRestrictedItemInSearch@@YG_NPAUIShellItem@@@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@PA_N@Z @ 0x10338B29 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall GetItemNamespaceCLSID(_DWORD **a1, GUID *a2)
{
  int ClassID; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-14h]
  const struct _GUID *v6; // [esp+4h] [ebp-10h]
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  *a2 = GUID_NULL;
  ClassID = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
              **a1,
              a1,
              &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v8);
  if ( ClassID >= 0 )
  {
    ClassID = (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, GUID *))(*(_DWORD *)v8 + 56))(
                *(_DWORD *)(*(_DWORD *)v8 + 56),
                v8,
                &PKEY_NamespaceCLSID,
                a2);
    if ( ClassID < 0 || IsEqualGUID(v5, v6) )
    {
      ClassID = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)v8 + 12))(
                  *(_DWORD *)(*(_DWORD *)v8 + 12),
                  v8,
                  0,
                  &BHID_SFObject,
                  &_GUID_000214e6_0000_0000_c000_000000000046,
                  &v7);
      if ( ClassID >= 0 )
      {
        ClassID = IUnknown_GetClassID(v7, a2);
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return ClassID;
}
