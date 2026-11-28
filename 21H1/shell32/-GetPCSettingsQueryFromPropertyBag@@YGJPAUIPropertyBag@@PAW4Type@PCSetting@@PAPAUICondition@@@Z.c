/*
 * XREFs of ?GetPCSettingsQueryFromPropertyBag@@YGJPAUIPropertyBag@@PAW4Type@PCSetting@@PAPAUICondition@@@Z @ 0x69D01BFA
 * Callers:
 *     ?Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69AA8840 (-Load@CPCSettingsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __userpurge GetPCSettingsQueryFromPropertyBag@<eax>(
        INT *a1@<edx>,
        IPropertyBag *a2@<ecx>,
        struct IPropertyBag *ppv,
        enum PCSetting::Type *a4,
        struct ICondition **a5)
{
  HRESULT Unknown; // ecx
  INT value; // [esp+Ch] [ebp-4h] BYREF

  ppv->__vftable = 0;
  *a1 = 0;
  Unknown = PSPropertyBag_ReadInt(a2, L"SettingType", &value);
  if ( Unknown >= 0 )
  {
    Unknown = PSPropertyBag_ReadUnknown(
                a2,
                L"ConditionFilter",
                &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (void **)&ppv->__vftable);
    if ( Unknown >= 0 )
      *a1 = value;
  }
  return Unknown;
}
