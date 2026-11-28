/*
 * XREFs of ?_GetHashFromActionInformation@@YGJPAUIShellItem@@ABVCPropertyStoreHelper@@PAPAG@Z @ 0x103E031E
 * Callers:
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z @ 0x103DED25 (-GetActionInformation@@YGJPAUIShellItem@@PAPAG111@Z.c)
 */

int __userpurge _GetHashFromActionInformation@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        struct IShellItem *a3,
        const struct CPropertyStoreHelper *a4,
        unsigned __int16 **a5)
{
  int v6; // esi
  int v7; // edi
  int v8; // esi
  int v9; // eax
  IUnknown *v10; // esi
  struct IShellItemVtbl *lpVtbl; // eax
  void *v12; // ecx
  unsigned __int16 **v13; // ecx
  IUnknown *v14; // edi
  int v15; // esi
  struct IShellItemVtbl *v16; // eax
  int v18[9]; // [esp-18h] [ebp-6Ch] BYREF
  struct IShellItemVtbl *v19; // [esp+Ch] [ebp-48h] BYREF
  int v20; // [esp+10h] [ebp-44h]
  int v21; // [esp+14h] [ebp-40h]
  BYTE *pbData; // [esp+18h] [ebp-3Ch] BYREF
  int v23; // [esp+1Ch] [ebp-38h]
  int v24; // [esp+20h] [ebp-34h]
  struct IShellItem v25; // [esp+24h] [ebp-30h] BYREF
  int v26; // [esp+28h] [ebp-2Ch]
  int v27; // [esp+2Ch] [ebp-28h]
  BYTE *v28; // [esp+30h] [ebp-24h] BYREF
  int v29; // [esp+34h] [ebp-20h]
  int v30; // [esp+38h] [ebp-1Ch]
  BYTE *v31; // [esp+3Ch] [ebp-18h] BYREF
  int v32; // [esp+40h] [ebp-14h]
  int v33; // [esp+44h] [ebp-10h]
  BYTE v34[4]; // [esp+48h] [ebp-Ch] BYREF
  BYTE v35[4]; // [esp+4Ch] [ebp-8h] BYREF
  BYTE pbHash[4]; // [esp+50h] [ebp-4h] BYREF

  *(_DWORD *)v34 = a2;
  a3->lpVtbl = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
  v32 = -1;
  v33 = -1;
  qmemcpy(v18, PKEY_Actions_ActionName, 0x14u);
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         a1,
         v18[0],
         v18[1],
         v18[2],
         v18[3],
         v18[4],
         (unsigned __int16 **)&v31);
  if ( v6 < 0 )
  {
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v25.lpVtbl = 0;
    v26 = 0;
    v27 = 0;
    pbData = 0;
    v23 = 0;
    v24 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
    v23 = -1;
    v24 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
    v26 = -1;
    v27 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v29 = -1;
    v30 = -1;
    if ( GetActionInformation(
           (unsigned __int16 **)&v28,
           *(IUnknown **)v34,
           &v25,
           (unsigned __int16 **)&pbData,
           v13,
           (unsigned __int16 **)v18[6],
           (unsigned __int16 **)v18[7]) >= 0 )
    {
      v19 = 0;
      v20 = 0;
      v21 = 0;
      *(_DWORD *)v34 = 0;
      HashData(pbData, 2 * wcslen((const unsigned __int16 *)pbData), v34, 4u);
      v14 = *(IUnknown **)v34;
      *(_DWORD *)v35 = 0;
      HashData((BYTE *)v25.lpVtbl, 2 * wcslen((const unsigned __int16 *)v25.lpVtbl), v35, 4u);
      v15 = *(_DWORD *)v35;
      *(_DWORD *)pbHash = 0;
      HashData(v28, 2 * wcslen((const unsigned __int16 *)v28), pbHash, 4u);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (int)&v19,
             (int)L"act_%u_%u%u",
             *(_DWORD *)pbHash,
             v15,
             v14);
      if ( v6 >= 0 )
      {
        v16 = v19;
        v19 = 0;
        v21 = 0;
        v20 = 0;
        a3->lpVtbl = v16;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
    v12 = &v28;
  }
  else
  {
    v25.lpVtbl = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v29 = -1;
    v30 = -1;
    qmemcpy(v18, PKEY_Actions_ActivationContext, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           a1,
           v18[0],
           v18[1],
           v18[2],
           v18[3],
           v18[4],
           (unsigned __int16 **)&v28) < 0 )
    {
      *(_DWORD *)v34 = 0;
      HashData(v31, 2 * wcslen((const unsigned __int16 *)v31), v34, 4u);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (int)&v25,
             (int)L"act_%u",
             *(_DWORD *)v34);
    }
    else
    {
      pbData = 0;
      v23 = 0;
      v24 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
      v23 = -1;
      v24 = -1;
      qmemcpy(v18, &PKEY_Comment, 0x14u);
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             a1,
             v18[0],
             v18[1],
             v18[2],
             v18[3],
             v18[4],
             (unsigned __int16 **)&pbData) < 0 )
      {
        *(_DWORD *)v34 = 0;
        HashData(v28, 2 * wcslen((const unsigned __int16 *)v28), v34, 4u);
        v10 = *(IUnknown **)v34;
        *(_DWORD *)v35 = 0;
        HashData(v31, 2 * wcslen((const unsigned __int16 *)v31), v35, 4u);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (int)&v25,
               (int)L"act_%u_%u",
               *(_DWORD *)v35,
               v10);
      }
      else
      {
        *(_DWORD *)pbHash = 0;
        HashData(pbData, 2 * wcslen((const unsigned __int16 *)pbData), pbHash, 4u);
        v7 = *(_DWORD *)pbHash;
        *(_DWORD *)v35 = 0;
        HashData(v28, 2 * wcslen((const unsigned __int16 *)v28), v35, 4u);
        v8 = *(_DWORD *)v35;
        *(_DWORD *)v34 = 0;
        HashData(v31, 2 * wcslen((const unsigned __int16 *)v31), v34, 4u);
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (int)&v25,
               (int)L"act_%u_%u%u",
               *(_DWORD *)v34,
               v8,
               v7);
      }
      v6 = v9;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pbData);
    }
    if ( v6 >= 0 )
    {
      lpVtbl = v25.lpVtbl;
      v25.lpVtbl = 0;
      v27 = 0;
      v26 = 0;
      a3->lpVtbl = lpVtbl;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v12 = &v25;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v31);
  return v6;
}
