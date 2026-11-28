/*
 * XREFs of ?GetLabel@CMtPtRemote@@UAEJPAGKPAH@Z @ 0x69C52170
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLabelFromDesktopINI@CMountPoint@@IAEHPAGK@Z @ 0x69AACFC0 (-_GetLabelFromDesktopINI@CMountPoint@@IAEHPAGK@Z.c)
 *     ?_GetLabelFromReg@CMountPoint@@IAEHPAGK@Z @ 0x69AAD028 (-_GetLabelFromReg@CMountPoint@@IAEHPAGK@Z.c)
 *     ?GetTypeString@CMtPtRemote@@UAEXPAGK@Z @ 0x69C522C0 (-GetTypeString@CMtPtRemote@@UAEXPAGK@Z.c)
 *     ?_GetDisplayName@CMtPtRemote@@AAEJPAGK@Z @ 0x69C5267A (-_GetDisplayName@CMtPtRemote@@AAEJPAGK@Z.c)
 */

int __thiscall CMtPtRemote::GetLabel(CMtPtRemote *this, LPWSTR lpBuffer, unsigned int a3, int *a4)
{
  int result; // eax

  *lpBuffer = 0;
  *a4 = 0;
  if ( CMountPoint::_GetLabelFromReg(this, lpBuffer, a3) || CMountPoint::_GetLabelFromDesktopINI(this, lpBuffer, a3) )
  {
    *a4 = 1;
    result = 0;
  }
  else
  {
    result = CMtPtRemote::_GetDisplayName(this, lpBuffer, a3);
  }
  if ( result < 0 )
  {
    CMtPtRemote::GetTypeString(this, lpBuffer, a3);
    return 0;
  }
  return result;
}
