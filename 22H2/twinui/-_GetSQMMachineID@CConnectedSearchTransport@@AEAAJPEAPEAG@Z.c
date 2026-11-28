/*
 * XREFs of ?_GetSQMMachineID@CConnectedSearchTransport@@AEAAJPEAPEAG@Z @ 0x1801BB03C
 * Callers:
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BA628 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801802AC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetSQMMachineID(CConnectedSearchTransport *this, unsigned __int16 **a2)
{
  int String; // ebx
  unsigned __int16 *v4; // rax
  unsigned __int16 *v6; // [rsp+30h] [rbp-248h] BYREF
  __int64 v7; // [rsp+38h] [rbp-240h]
  __int64 v8; // [rsp+40h] [rbp-238h]
  unsigned __int16 v9[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient",
             (const WCHAR *)L"MachineId",
             2u,
             v9,
             0x104u);
  if ( String >= 0 )
  {
    String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v6,
               (__int64)v9,
               0xFFFFFFFFFFFFFFFFuLL);
    if ( String >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return (unsigned int)String;
}
