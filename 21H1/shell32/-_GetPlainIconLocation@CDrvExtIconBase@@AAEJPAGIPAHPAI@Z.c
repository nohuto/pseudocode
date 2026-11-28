/*
 * XREFs of ?_GetPlainIconLocation@CDrvExtIconBase@@AAEJPAGIPAHPAI@Z @ 0x69AC61FC
 * Callers:
 *     ?_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z @ 0x69AC6110 (-_GetIconLocationW@CDrvExtIconBase@@UAEJIPAGIPAHPAI@Z.c)
 * Callees:
 *     ?GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z @ 0x69AA0C49 (-GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z.c)
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SG?AW4SHSTOCKICONID@@PBGI@Z @ 0x69AACE3B (-GetSuperPlainDriveIcon@CMountPoint@@SG-AW4SHSTOCKICONID@@PBGI@Z.c)
 */

int __thiscall CDrvExtIconBase::_GetPlainIconLocation(
        LPCWSTR *this,
        unsigned __int16 *a2,
        enum SHSTOCKICONID a3,
        unsigned __int16 *a4,
        unsigned int *a5)
{
  UINT DriveTypeW; // eax
  enum SHSTOCKICONID SuperPlainDriveIcon; // eax
  unsigned int v9; // [esp+0h] [ebp-4h]
  int *savedregs; // [esp+4h] [ebp+0h]

  *a5 = 4;
  DriveTypeW = GetDriveTypeW(this[3]);
  SuperPlainDriveIcon = CMountPoint::GetSuperPlainDriveIcon((__int16 *)this[3], DriveTypeW);
  return GetShellIconLocationParts((char *)a2, SuperPlainDriveIcon, a3, a4, v9, savedregs);
}
