/*
 * XREFs of ?TryStealString@CPropVariant@@QAE_NPAPAG@Z @ 0x69A472BA
 * Callers:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x698D9CEA (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x69B88DE9 (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CPropVariant::TryStealString(CPropVariant *this, unsigned __int16 **a2)
{
  char result; // al
  unsigned __int16 *v3; // edx

  result = 0;
  *a2 = 0;
  if ( *(_WORD *)this == 31 )
  {
    v3 = (unsigned __int16 *)*((_DWORD *)this + 2);
    if ( v3 )
    {
      *a2 = v3;
      *(_DWORD *)this = 0;
      *((_DWORD *)this + 1) = 0;
      *((_DWORD *)this + 2) = 0;
      *((_DWORD *)this + 3) = 0;
      return 1;
    }
  }
  return result;
}
