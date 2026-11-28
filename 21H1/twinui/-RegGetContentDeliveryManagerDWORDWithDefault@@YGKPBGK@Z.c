/*
 * XREFs of ?RegGetContentDeliveryManagerDWORDWithDefault@@YGKPBGK@Z @ 0x103954F0
 * Callers:
 *     ?IsSoftLandingEnabled@@YG_N_N@Z @ 0x1039501E (-IsSoftLandingEnabled@@YG_N_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __cdecl RegGetContentDeliveryManagerDWORDWithDefault()
{
  int pvData; // [esp+0h] [ebp-8h] BYREF
  DWORD pcbData; // [esp+4h] [ebp-4h] BYREF

  pcbData = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
         L"SoftLandingEnabled",
         0x18u,
         0,
         &pvData,
         &pcbData) )
  {
    return 1;
  }
  else
  {
    return pvData;
  }
}
