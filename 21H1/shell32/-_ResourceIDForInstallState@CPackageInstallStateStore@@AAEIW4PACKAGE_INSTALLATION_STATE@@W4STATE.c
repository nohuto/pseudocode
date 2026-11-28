/*
 * XREFs of ?_ResourceIDForInstallState@CPackageInstallStateStore@@AAEIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x69BE09F3
 * Callers:
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0A93 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4.c)
 * Callees:
 *     <none>
 */

int __stdcall CPackageInstallStateStore::_ResourceIDForInstallState(int a1, int a2)
{
  int v2; // ecx

  v2 = 51248;
  switch ( a1 )
  {
    case 0:
      if ( a2 == 1 )
        v2 = 51256;
      else
        v2 = 8 * (a2 == 2) + 51249;
      break;
    case 1:
      v2 = 51250;
      break;
    case 2:
      v2 = 51251;
      break;
    case 3:
      v2 = 51252;
      break;
    case 4:
      v2 = 51253;
      break;
    case 5:
      v2 = 51254;
      break;
    case 6:
      v2 = 51255;
      break;
    case 7:
      v2 = 51260;
      break;
    case 8:
      v2 = 51261;
      break;
    default:
      return v2;
  }
  return v2;
}
