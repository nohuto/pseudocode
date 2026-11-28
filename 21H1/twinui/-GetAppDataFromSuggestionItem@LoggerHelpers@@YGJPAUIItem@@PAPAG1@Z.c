/*
 * XREFs of ?GetAppDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z @ 0x1020DD5E
 * Callers:
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020D0AF (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetAsString@CPropVariant@@QBEJPAPAG@Z @ 0x1020DECE (-GetAsString@CPropVariant@@QBEJPAPAG@Z.c)
 */

int __userpurge LoggerHelpers::GetAppDataFromSuggestionItem@<eax>(
        PWSTR *a1@<edx>,
        int *a2@<ecx>,
        LoggerHelpers *this,
        struct IItem *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  int v8; // esi
  int AsString; // esi
  int v10; // esi
  PWSTR v11; // eax
  PROPVARIANT propvar; // [esp+10h] [ebp-44h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-34h] BYREF
  PWSTR ppszOut; // [esp+30h] [ebp-24h] BYREF
  int v16; // [esp+34h] [ebp-20h]
  int v17; // [esp+38h] [ebp-1Ch]
  PWSTR v18; // [esp+3Ch] [ebp-18h] BYREF
  int v19; // [esp+40h] [ebp-14h]
  int v20; // [esp+44h] [ebp-10h]
  int v21; // [esp+48h] [ebp-Ch] BYREF
  int v22; // [esp+4Ch] [ebp-8h] BYREF

  *a1 = 0;
  *(_DWORD *)this = 0;
  v8 = *a2;
  propvar.vt = 0;
  AsString = (*(int (__thiscall **)(_DWORD, int *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v8 + 12))(
               *(_DWORD *)(v8 + 12),
               a2,
               0,
               &PKEY_AppUserModel_ID,
               &propvar,
               &v22);
  if ( AsString >= 0 )
  {
    if ( v22 == 1 )
    {
      ppszOut = 0;
      v16 = 0;
      v17 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
      v16 = -1;
      v17 = -1;
      AsString = CPropVariant::GetAsString(&propvar, &ppszOut);
      if ( AsString >= 0 )
      {
        v10 = *a2;
        pvar.vt = 0;
        AsString = (*(int (__thiscall **)(_DWORD, int *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v10 + 12))(
                     *(_DWORD *)(v10 + 12),
                     a2,
                     0,
                     &PKEY_ItemNameDisplay,
                     &pvar,
                     &v21);
        if ( AsString >= 0 )
        {
          if ( v21 == 1 )
          {
            v18 = 0;
            v19 = 0;
            v20 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
            v19 = -1;
            v20 = -1;
            AsString = CPropVariant::GetAsString(&pvar, &v18);
            if ( AsString >= 0 )
            {
              *a1 = ppszOut;
              v11 = v18;
              ppszOut = 0;
              v17 = 0;
              v16 = 0;
              v18 = 0;
              v20 = 0;
              v19 = 0;
              *(_DWORD *)this = v11;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
          }
          else
          {
            AsString = -2147483638;
          }
        }
        PropVariantClear(&pvar);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
    }
    else
    {
      AsString = -2147483638;
    }
  }
  PropVariantClear(&propvar);
  return AsString;
}
