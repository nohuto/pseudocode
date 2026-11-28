/*
 * XREFs of ?GetType@CApplicationTileInformation@@UAGJPAW4APPINFO_TYPE@@@Z @ 0x6996F5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationTileInformation::GetType(CApplicationTileInformation *this, enum APPINFO_TYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 15);
  return 0;
}
