/*
 * XREFs of ?PrepareURLForDisplayUTF8W@@YGJPBGPAGPAKH@Z @ 0x69CAEFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z @ 0x69CAEE58 (-PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z.c)
 *     _SHCleanupUrlForDisplay@12 @ 0x69CAEFF3 (_SHCleanupUrlForDisplay@12.c)
 */

HRESULT __thiscall PrepareURLForDisplayUTF8W(
        unsigned int *this,
        WCHAR *a2,
        unsigned __int16 *a3,
        DWORD *pcchUnescaped,
        unsigned __int16 *a5)
{
  int v5; // ecx
  HRESULT v6; // esi
  int v8; // [esp+0h] [ebp-8h]
  unsigned int v9; // [esp+4h] [ebp-4h]

  v6 = PrepareStringForDisplayUTF8W(a3, a2, pcchUnescaped, a5, this, v8, v9);
  if ( v6 >= 0 )
    SHCleanupUrlForDisplay(a3, *pcchUnescaped, v5);
  return v6;
}
