/*
 * XREFs of ?_GetPlmSentinel@@YGJPBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PAPAX@Z @ 0x103D9765
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1030B240 (-GetCachedCallbackForItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@PAPAXPAPAUIStreamedFileDataReq.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_GeneratePlmSentinelName@@YGJPBG0PAPAG@Z @ 0x103D970E (-_GeneratePlmSentinelName@@YGJPBG0PAPAG@Z.c)
 */

int __fastcall _GetPlmSentinel(int a1, int a2, int a3, _DWORD *a4)
{
  int PlmSentinelName; // esi
  HANDLE Event; // eax
  signed int LastError; // eax
  bool v8; // sf
  const unsigned __int16 *v10; // [esp+0h] [ebp-18h]
  unsigned __int16 **v11; // [esp+4h] [ebp-14h]
  LPCWSTR lpName; // [esp+Ch] [ebp-Ch] BYREF
  int v13; // [esp+10h] [ebp-8h]
  int v14; // [esp+14h] [ebp-4h]

  lpName = 0;
  v13 = 0;
  *a4 = 0;
  v14 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpName);
  v13 = -1;
  v14 = -1;
  PlmSentinelName = _GeneratePlmSentinelName(a2, (unsigned __int16 *)&lpName, v10, v11);
  if ( PlmSentinelName >= 0 )
  {
    Event = CreateEventExW(0, lpName, 0, 0x1F0003u);
    *a4 = Event;
    if ( Event )
    {
      PlmSentinelName = 0;
    }
    else
    {
      LastError = GetLastError();
      PlmSentinelName = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        PlmSentinelName = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        PlmSentinelName = -2147467259;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpName);
  return PlmSentinelName;
}
