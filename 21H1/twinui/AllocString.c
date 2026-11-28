/*
 * XREFs of AllocString @ 0x1035A742
 * Callers:
 *     ?GetDescription@CDeviceSettingsProvider@@UAGJPAPAG@Z @ 0x1035AED0 (-GetDescription@CDeviceSettingsProvider@@UAGJPAPAG@Z.c)
 *     ?GetTitle@CDeviceSettingsProvider@@UAGJPAPAG@Z @ 0x1035B190 (-GetTitle@CDeviceSettingsProvider@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __fastcall AllocString(unsigned __int16 *a1, LPVOID *a2)
{
  unsigned __int16 *v3; // ebx
  unsigned __int16 *v4; // edx
  char *v6; // eax
  int v7; // esi
  SIZE_T v9; // [esp-4h] [ebp-14h]
  unsigned int v10; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+Ch] [ebp-4h]

  v3 = a1;
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  if ( !a1 || !*a1 )
    return -2147024809;
  v4 = a1 + 1;
  while ( *a1++ )
    ;
  v12 = a1 - v4 + 1;
  LODWORD(v9) = 2 * v12;
  v6 = (char *)CoTaskMemAlloc(v9);
  *a2 = v6;
  v7 = v6 != 0 ? 0 : -2147024882;
  if ( v6 )
  {
    v7 = StringCchCopyW(v12, v6, v3, v10, v11);
    if ( v7 < 0 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0;
    }
  }
  return v7;
}
