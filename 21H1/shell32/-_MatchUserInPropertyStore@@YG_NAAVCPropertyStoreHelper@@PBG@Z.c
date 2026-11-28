/*
 * XREFs of ?_MatchUserInPropertyStore@@YG_NAAVCPropertyStoreHelper@@PBG@Z @ 0x69B8F379
 * Callers:
 *     ?IsValidUserAndMachine@@YGJPBG0@Z @ 0x69B8BFF4 (-IsValidUserAndMachine@@YGJPBG0@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 */

bool __fastcall _MatchUserInPropertyStore(_DWORD *a1, const WCHAR *a2)
{
  bool v2; // bl
  int v4[5]; // [esp-18h] [ebp-38h] BYREF
  _DWORD *v5; // [esp+10h] [ebp-10h]
  LPCWCH lpString2; // [esp+14h] [ebp-Ch] BYREF
  LPCWCH v7; // [esp+18h] [ebp-8h] BYREF
  LPCWCH lpString1; // [esp+1Ch] [ebp-4h]

  lpString1 = a2;
  v5 = a1;
  v2 = 0;
  qmemcpy(v4, PKEY_SAM_Name, sizeof(v4));
  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         a1,
         v4[0],
         v4[1],
         v4[2],
         v4[3],
         v4[4],
         (unsigned __int16 **)&lpString2) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
    {
      v2 = 1;
    }
    else
    {
      qmemcpy(v4, PKEY_SAM_FullName, sizeof(v4));
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v5,
             v4[0],
             v4[1],
             v4[2],
             v4[3],
             v4[4],
             (unsigned __int16 **)&v7) >= 0 )
      {
        v2 = CompareStringOrdinal(lpString1, -1, v7, -1, 1) == 2;
        CoTaskMemFree((LPVOID)v7);
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  return v2;
}
