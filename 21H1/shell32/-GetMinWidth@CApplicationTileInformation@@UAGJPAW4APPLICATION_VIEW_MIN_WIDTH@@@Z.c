/*
 * XREFs of ?GetMinWidth@CApplicationTileInformation@@UAGJPAW4APPLICATION_VIEW_MIN_WIDTH@@@Z @ 0x69BE4EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationTileInformation::GetMinWidth(
        CApplicationTileInformation *this,
        enum APPLICATION_VIEW_MIN_WIDTH *a2)
{
  int v2; // ecx

  v2 = 0;
  *(_DWORD *)a2 = 0;
  if ( !*((_BYTE *)this + 72) )
    return -2147019873;
  *(_DWORD *)a2 = *((_DWORD *)this + 17);
  return v2;
}
