/*
 * XREFs of ?_ParseTargetId@CJsonSerializer@@AAEJPBGPAPAG1@Z @ 0x1020CE10
 * Callers:
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x101FED25 (-_TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z.c)
 */

int __thiscall CJsonSerializer::_ParseTargetId(
        CJsonSerializer *this,
        wchar_t *Str,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v4; // esi
  wchar_t *v5; // eax
  wchar_t *v6; // esi
  unsigned __int16 *v7; // eax
  unsigned __int16 *v9; // [esp+Ch] [ebp-18h] BYREF
  int v10; // [esp+10h] [ebp-14h]
  int v11; // [esp+14h] [ebp-10h]
  unsigned __int16 *v12; // [esp+18h] [ebp-Ch] BYREF
  int v13; // [esp+1Ch] [ebp-8h]
  int v14; // [esp+20h] [ebp-4h]

  v12 = 0;
  *a3 = 0;
  *a4 = 0;
  v13 = 0;
  v14 = 0;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v12,
         Str,
         0xFFFFFFFF);
  if ( v4 >= 0 )
  {
    v5 = _wcsrchr(Str, 0x2Cu);
    v6 = v5;
    if ( v5 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimEnd(&v12, v5);
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             &v9,
             v6 + 1,
             0xFFFFFFFF);
      if ( v4 >= 0 )
      {
        *a4 = v9;
        v7 = v12;
        v9 = 0;
        v11 = 0;
        v10 = 0;
        v12 = 0;
        v14 = 0;
        v13 = 0;
        *a3 = v7;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
    }
    else
    {
      v4 = -2147418113;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v12);
  return v4;
}
