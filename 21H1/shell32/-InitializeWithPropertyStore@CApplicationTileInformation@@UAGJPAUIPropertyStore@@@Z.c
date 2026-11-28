/*
 * XREFs of ?InitializeWithPropertyStore@CApplicationTileInformation@@UAGJPAUIPropertyStore@@@Z @ 0x69BE5870
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z @ 0x69BE6ADB (-_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z.c)
 */

int __stdcall CApplicationTileInformation::InitializeWithPropertyStore(
        CApplicationTileInformation *this,
        struct IPropertyStore *a2)
{
  *((_DWORD *)this + 16) = 2;
  *((_DWORD *)this + 17) = 3;
  *((_DWORD *)this + 15) = 66557;
  return CApplicationTileInformation::_InitializeWithPropertyStore(this, a2);
}
