/*
 * XREFs of ?InitializeEndpointDevices@CHardwareButtonFlyout@@QAEJXZ @ 0x103C0C39
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CEndpointManager@@QAE@PAUHWND__@@@Z @ 0x103C32D1 (--0CEndpointManager@@QAE@PAUHWND__@@@Z.c)
 */

int __thiscall CHardwareButtonFlyout::InitializeEndpointDevices(HWND *this)
{
  CEndpointManager *v2; // eax
  CEndpointManager *v3; // eax

  v2 = (CEndpointManager *)operator new(0x14u);
  if ( v2 )
    v3 = CEndpointManager::CEndpointManager(v2, this[14]);
  else
    v3 = 0;
  this[5] = (HWND)v3;
  if ( v3 )
    return CEndpointManager::ManageEndpoints(v3);
  else
    return -2147024882;
}
