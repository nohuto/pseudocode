/*
 * XREFs of ?SetProjectionDeviceStatus@DevicesUI@@AAEJPBG_N1I@Z @ 0x10402B78
 * Callers:
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AAEJ_N0I@Z @ 0x10402BF6 (-SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AAEJ_N0I@Z.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z @ 0x10403089 (-_BeginProjectDeviceRePair@DevicesUI@@AAEXPBG@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z @ 0x1040312D (-_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QAEJPBG0_N@Z @ 0x10406A77 (-SetStatus@CCollapsibleDeviceList@@QAEJPBG0_N@Z.c)
 */

int __thiscall DevicesUI::SetProjectionDeviceStatus(
        HINSTANCE this,
        unsigned __int16 *a2,
        bool a3,
        bool a4,
        unsigned int a5)
{
  int v6; // esi
  int v7; // eax
  const unsigned __int16 **v9; // [esp+0h] [ebp-1Ch]
  unsigned __int16 *v10; // [esp+4h] [ebp-18h]
  unsigned __int16 *v11[3]; // [esp+8h] [ebp-14h] BYREF
  unsigned int v12; // [esp+14h] [ebp-8h] BYREF
  unsigned __int16 v13; // [esp+18h] [ebp-4h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( a4 )
  {
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            a5,
            (HMODULE)&_ImageBase,
            this,
            (const WCHAR **)&v12,
            &v13,
            v9,
            v10) )
      goto LABEL_6;
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           v11,
           (unsigned __int16 *)v12,
           (unsigned int *)v13);
  }
  else
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           v11,
           (unsigned __int16 *)&pszDefault,
           (unsigned int *)0xFFFFFFFF);
  }
  v6 = v7;
LABEL_6:
  if ( v6 >= 0 )
    CCollapsibleDeviceList::SetStatus(*((CCollapsibleDeviceList **)this + 67), a2, v11[0], a3);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v11);
  return v6;
}
