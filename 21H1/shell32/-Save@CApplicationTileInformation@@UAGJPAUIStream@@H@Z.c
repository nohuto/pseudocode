/*
 * XREFs of ?Save@CApplicationTileInformation@@UAGJPAUIStream@@H@Z @ 0x69BE5A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z @ 0x69BE64EB (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AAEJAAVCPropertyStoreHelper@@@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F (-_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 */

int __thiscall CApplicationTileInformation::Save(
        CApplicationTileInformation *ecx0,
        CApplicationTileInformation *this,
        struct IStream *a3,
        int a4)
{
  int result; // eax
  int v5; // ecx

  result = CApplicationTileInformation::_EnsureValidDefaultProperties(
             ecx0,
             (CApplicationTileInformation *)((char *)this + 28));
  if ( result >= 0 )
    return CApplicationTileInformation::_SerializeAppInfo((char *)this - 16, a3, v5);
  return result;
}
