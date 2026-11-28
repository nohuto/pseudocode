/*
 * XREFs of ?GetTelemetryIdFromLocalType@@YGJW4UI_LOCAL_RESULT_TYPE@@_NPAPAG@Z @ 0x103DE58C
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209B7A (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __thiscall GetTelemetryIdFromLocalType(char *this, _DWORD *a2)
{
  char *v2; // ecx
  char *v3; // ecx
  char *v4; // ecx
  char *v5; // ecx
  char *v6; // ecx
  int v7; // esi
  unsigned __int16 *v8; // eax
  int v9; // ecx
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-8h]
  int v13; // [esp+14h] [ebp-4h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  *a2 = 0;
  if ( this )
  {
    v2 = this - 1;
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
            v6 = v5 - 2;
            if ( v6 )
            {
              if ( v6 != (char *)1 )
              {
                v7 = -2147024809;
                goto LABEL_18;
              }
              v8 = L"Charm.Local,15.1";
            }
            else
            {
              v8 = L"Charm.Local,14.1";
            }
          }
          else
          {
            v8 = L"Charm.Local,13.1";
          }
        }
        else
        {
          v8 = L"Charm.Local,12.1";
        }
      }
      else
      {
        v8 = L"Charm.Local,10.1";
      }
    }
    else
    {
      v8 = L"Charm.Local,11.1";
    }
  }
  else
  {
    v8 = L"Charm.Local,9.1";
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v11,
         v8,
         0xFFFFFFFF);
  if ( v7 >= 0 )
  {
    v9 = v11;
    v11 = 0;
    v13 = 0;
    v12 = 0;
    *a2 = v9;
  }
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return v7;
}
