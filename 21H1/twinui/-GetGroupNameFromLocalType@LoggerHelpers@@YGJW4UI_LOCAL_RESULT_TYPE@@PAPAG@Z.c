/*
 * XREFs of ?GetGroupNameFromLocalType@LoggerHelpers@@YGJW4UI_LOCAL_RESULT_TYPE@@PAPAG@Z @ 0x1020DEF2
 * Callers:
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z @ 0x1020AC56 (-SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __fastcall LoggerHelpers::GetGroupNameFromLocalType(int a1, _DWORD *a2)
{
  int v2; // esi
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  unsigned __int16 *v7; // eax
  int v8; // ecx
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h]
  int v12; // [esp+14h] [ebp-4h]

  v2 = -2147024809;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  *a2 = 0;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 4;
        if ( v6 )
        {
          if ( v6 != 1 )
            goto LABEL_13;
          v7 = L"MusicAgg";
        }
        else
        {
          v7 = L"PhotoAndVideoAgg";
        }
      }
      else
      {
        v7 = L"SettingAgg";
      }
    }
    else
    {
      v7 = L"FileAgg";
    }
  }
  else
  {
    v7 = L"AppAgg";
  }
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v10,
         v7,
         0xFFFFFFFF);
  if ( v2 >= 0 )
  {
    v8 = v10;
    v10 = 0;
    v12 = 0;
    v11 = 0;
    *a2 = v8;
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  return v2;
}
