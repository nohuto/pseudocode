/*
 * XREFs of ?GetSuperPlainDriveIcon@CMountPoint@@SG?AW4SHSTOCKICONID@@PBGI@Z @ 0x69AACE3B
 * Callers:
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AAEJPAGIPAHPAI@Z @ 0x69AC61FC (-_GetPlainIconLocation@CDrvExtIconBase@@AAEJPAGIPAHPAI@Z.c)
 *     ?GetIcon@CMtPtLocal@@UAEIPAGK@Z @ 0x69B567A0 (-GetIcon@CMtPtLocal@@UAEIPAGK@Z.c)
 * Callees:
 *     <none>
 */

enum SHSTOCKICONID __fastcall CMountPoint::GetSuperPlainDriveIcon(__int16 *a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  enum SHSTOCKICONID result; // eax
  __int16 v7; // cx

  v2 = a2 - 2;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
            return 12;
          else
            return 58;
        }
        else
        {
          return 11;
        }
      }
      else
      {
        return 9;
      }
    }
    else
    {
      return 8;
    }
  }
  else
  {
    result = SIID_DRIVEREMOVE;
    if ( a1 )
    {
      v7 = *a1;
      if ( v7 == 97 || v7 == 65 || v7 == 98 || v7 == 66 )
        return 6;
    }
  }
  return result;
}
