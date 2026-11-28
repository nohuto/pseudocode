/*
 * XREFs of ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142
 * Callers:
 *     ?SyncAssoc@CActionExecutionBroker@@UAGJPAUHSTRING__@@@Z @ 0x101A1DC0 (-SyncAssoc@CActionExecutionBroker@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YGJPBGPAPAG@Z @ 0x101A5C24 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YGJPBGPAPAG@Z.c)
 *     ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x101A5F36 (-ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x101A6122 (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::IsAppointmentActivationId @ 0x101A64A8 (_anonymous_namespace_--IsAppointmentActivationId.c)
 *     ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YGJPBGPAPAG@Z @ 0x101A6969 (-ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YGJPBGPAPAG@Z.c)
 *     _SetDefaultAssociation@16 @ 0x103BEAFB (_SetDefaultAssociation@16.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z @ 0x103D31C3 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z.c)
 */

void __usercall SyncActionProtocolSettings(const WCHAR *a1@<ecx>, const unsigned __int16 *a2@<ebx>)
{
  const unsigned __int16 ***v3; // esi
  const unsigned __int16 **v4; // edx
  signed int DefaultAppId; // eax
  int v6; // eax
  const WCHAR *v7; // edi
  signed int v8; // eax
  unsigned __int16 *v9; // esi
  HKEY v10; // ecx
  signed int v11; // eax
  const unsigned __int16 *v12; // [esp-4h] [ebp-4Ch]
  const unsigned __int16 *v13; // [esp-4h] [ebp-4Ch]
  const unsigned __int16 *v14; // [esp+0h] [ebp-48h]
  bool v15; // [esp+0h] [ebp-48h]
  unsigned __int16 **v16; // [esp+4h] [ebp-44h]
  unsigned __int16 *v17; // [esp+8h] [ebp-40h] BYREF
  int v18; // [esp+Ch] [ebp-3Ch]
  int v19; // [esp+10h] [ebp-38h]
  LPCWCH v20; // [esp+14h] [ebp-34h] BYREF
  int v21; // [esp+18h] [ebp-30h]
  int v22; // [esp+1Ch] [ebp-2Ch]
  LPCWCH lpString2; // [esp+20h] [ebp-28h] BYREF
  int v24; // [esp+24h] [ebp-24h]
  int v25; // [esp+28h] [ebp-20h]
  LPCWCH lpString1; // [esp+2Ch] [ebp-1Ch] BYREF
  int v27; // [esp+30h] [ebp-18h]
  int v28; // [esp+34h] [ebp-14h]
  unsigned __int16 *v29; // [esp+38h] [ebp-10h] BYREF
  int v30; // [esp+3Ch] [ebp-Ch]
  int v31; // [esp+40h] [ebp-8h]
  void *ppv; // [esp+44h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  if ( SHCreateAssociationRegistration(&_GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv) >= 0 )
  {
    v12 = a2;
    lpString1 = 0;
    v27 = 0;
    v28 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
    v27 = -1;
    v28 = -1;
    if ( anonymous_namespace_::GetDefaultAppId((int *)ppv, (int)a1, (unsigned __int16 **)&lpString1) >= 0 )
    {
      if ( anonymous_namespace_::IsAppointmentActivationId(a1) )
      {
        v3 = (const unsigned __int16 ***)off_1002494C;
        do
        {
          lpString2 = 0;
          v24 = 0;
          v25 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
          v4 = *v3;
          v24 = -1;
          v25 = -1;
          DefaultAppId = anonymous_namespace_::GetDefaultAppId((int *)ppv, (int)v4, (unsigned __int16 **)&lpString2);
          if ( DefaultAppId == -2147023741
            || DefaultAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) != 2 )
          {
            v29 = 0;
            v30 = 0;
            v31 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
            v30 = -1;
            v31 = -1;
            if ( ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                   (ImmersiveAssociationHelpers *)&v29,
                   v12,
                   v14,
                   v16) >= 0 )
              SetDefaultAssociation(0, 64);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
          ++v3;
        }
        while ( v3 != &c_rgszBrowserExts );
      }
      else
      {
        v29 = 0;
        v30 = 0;
        v31 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
        v30 = -1;
        v31 = -1;
        v6 = Windows::ApplicationModel::Actions::ActionToProtocolMapping(a1, &v29);
        v7 = lpString1;
        if ( v6 >= 0 )
        {
          v20 = 0;
          v21 = 0;
          v22 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
          v21 = -1;
          v22 = -1;
          if ( ImmersiveAssociationHelpers::GetAppProgIdForProtocol((ImmersiveAssociationHelpers *)&v20, a2, v14, v16) >= 0 )
          {
            lpString2 = 0;
            v24 = 0;
            v25 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
            v24 = -1;
            v25 = -1;
            v8 = anonymous_namespace_::GetDefaultAppId((int *)ppv, (int)v29, (unsigned __int16 **)&lpString2);
            if ( v8 == -2147023741 || v8 >= 0 && CompareStringOrdinal(v7, -1, lpString2, -1, 0) != 2 )
              SetDefaultAssociation(0, 64);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
        }
        v17 = 0;
        v18 = 0;
        v19 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
        v18 = -1;
        v19 = -1;
        if ( Windows::ApplicationModel::Actions::ProtocolToActionMapping(a1, &v17) >= 0 )
        {
          lpString2 = 0;
          v24 = 0;
          v25 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
          v9 = v17;
          v24 = -1;
          v25 = -1;
          if ( ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                 (ImmersiveAssociationHelpers *)&lpString2,
                 v12,
                 v14,
                 v16) < 0 )
          {
            ClearUserChoice((int)v9, v10, v13, v15);
          }
          else
          {
            v20 = 0;
            v21 = 0;
            v22 = 0;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
            v21 = -1;
            v22 = -1;
            v11 = anonymous_namespace_::GetDefaultAppId((int *)ppv, (int)v9, (unsigned __int16 **)&v20);
            if ( v11 == -2147023741 || v11 >= 0 && CompareStringOrdinal(v7, -1, v20, -1, 0) != 2 )
              SetDefaultAssociation(0, 64);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
}
