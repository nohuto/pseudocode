/*
 * XREFs of ?_GetInstallationError@CPackageInstallStateStore@@AAEJJ@Z @ 0x69BE0652
 * Callers:
 *     ?OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x69BDFAF0 (-OnError@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGW4__MIDL_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPackageInstallStateStore::_GetInstallationError(CPackageInstallStateStore *this, int a2)
{
  int v2; // ecx
  int v3; // eax
  int v5; // [esp+0h] [ebp-6Ch]
  _DWORD v6[25]; // [esp+4h] [ebp-68h]

  v6[0] = -2147009291;
  v2 = -2147023293;
  v6[2] = -2147009291;
  v6[4] = -2147009291;
  v6[6] = -2147009291;
  v6[8] = -2147009291;
  v6[10] = -2147009291;
  v6[12] = -2147009291;
  v6[13] = -2147009291;
  v6[14] = -2147009291;
  v6[16] = -2147009292;
  v6[18] = -2147009292;
  v6[20] = -2147009292;
  v6[21] = -2147009292;
  v6[22] = -2147009292;
  v6[23] = -1069600752;
  v6[24] = -1069600752;
  v3 = 0;
  v5 = -2145386480;
  v6[1] = -2145124321;
  v6[3] = -2145099771;
  v6[5] = -2145107924;
  v6[7] = -2147023665;
  v6[9] = -2147012866;
  v6[11] = -2147023674;
  v6[15] = -2147286928;
  v6[17] = -2147024784;
  v6[19] = -2146498520;
  while ( v6[2 * v3 - 1] != a2 )
  {
    if ( (unsigned int)++v3 >= 0xD )
      return v2;
  }
  return v6[2 * v3];
}
