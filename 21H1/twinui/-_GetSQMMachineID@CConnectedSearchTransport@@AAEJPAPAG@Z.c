/*
 * XREFs of ?_GetSQMMachineID@CConnectedSearchTransport@@AAEJPAPAG@Z @ 0x10208AE6
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ @ 0x10208383 (-RuntimeClassInitialize@CConnectedSearchTransport@@QAEJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

LSTATUS __thiscall CConnectedSearchTransport::_GetSQMMachineID(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  LSTATUS String; // esi
  unsigned __int16 *v3; // eax
  unsigned __int16 *v5; // [esp+0h] [ebp-224h]
  unsigned int v6; // [esp+4h] [ebp-220h]
  unsigned __int16 *v7; // [esp+Ch] [ebp-218h] BYREF
  int v8; // [esp+10h] [ebp-214h]
  int v9; // [esp+14h] [ebp-210h]
  unsigned __int16 pvData[260]; // [esp+18h] [ebp-20Ch] BYREF

  *a2 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  String = SHRegGetStringEx(
             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient",
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)&stru_1007DAA4,
             2u,
             pvData,
             0x104u,
             v5,
             v6);
  if ( String >= 0 )
  {
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v7,
               pvData,
               0xFFFFFFFF);
    if ( String >= 0 )
    {
      v3 = v7;
      v7 = 0;
      v9 = 0;
      v8 = 0;
      *a2 = v3;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  return String;
}
