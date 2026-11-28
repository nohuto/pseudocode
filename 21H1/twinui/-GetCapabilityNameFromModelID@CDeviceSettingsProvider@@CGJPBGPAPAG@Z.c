/*
 * XREFs of ?GetCapabilityNameFromModelID@CDeviceSettingsProvider@@CGJPBGPAPAG@Z @ 0x1035AD4E
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035AF50 (-GetSettingsCollection@CDeviceSettingsProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall CDeviceSettingsProvider::GetCapabilityNameFromModelID(const OLECHAR *a1, _DWORD *a2)
{
  HRESULT v2; // ebx
  int Objects; // eax
  unsigned int v4; // esi
  unsigned int v5; // ecx
  int *v6; // eax
  int v7; // edi
  int v8; // edi
  int v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-90h]
  const struct _GUID *v12; // [esp+4h] [ebp-8Ch]
  int v14; // [esp+14h] [ebp-7Ch] BYREF
  int v15; // [esp+18h] [ebp-78h]
  int v16; // [esp+1Ch] [ebp-74h]
  int v17; // [esp+20h] [ebp-70h]
  int *v18; // [esp+24h] [ebp-6Ch]
  unsigned int v19; // [esp+28h] [ebp-68h]
  unsigned int v20; // [esp+2Ch] [ebp-64h] BYREF
  int v21; // [esp+30h] [ebp-60h] BYREF
  CLSID pclsid; // [esp+34h] [ebp-5Ch] BYREF
  _BYTE v23[20]; // [esp+44h] [ebp-4Ch] BYREF
  int v24; // [esp+58h] [ebp-38h]
  int v25; // [esp+5Ch] [ebp-34h]
  int v26; // [esp+60h] [ebp-30h] BYREF
  _BYTE v27[20]; // [esp+64h] [ebp-2Ch] BYREF
  int v28; // [esp+78h] [ebp-18h]
  int v29; // [esp+7Ch] [ebp-14h]
  int v30; // [esp+80h] [ebp-10h]
  int v31; // [esp+84h] [ebp-Ch]
  CLSID *p_pclsid; // [esp+88h] [ebp-8h]

  *a2 = 0;
  v17 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v2 = CLSIDFromString(a1, &pclsid);
  v20 = 0;
  v21 = 0;
  qmemcpy(v23, &DEVPKEY_NAME, sizeof(v23));
  v24 = 0;
  v25 = 0;
  if ( v2 < 0 )
    goto LABEL_21;
  v26 = 2;
  qmemcpy(v27, &DEVPKEY_Device_ModelId, sizeof(v27));
  v28 = 0;
  v29 = 0;
  p_pclsid = &pclsid;
  v30 = 13;
  v31 = 16;
  Objects = DevGetObjects(2, 4, 1, v23, 1, &v26, &v20, &v21);
  v4 = v20;
  v2 = Objects;
  if ( Objects < 0 )
  {
    v8 = v17;
    goto LABEL_17;
  }
  v5 = 0;
  v19 = 0;
  if ( !v20 )
  {
    v8 = 0;
    goto LABEL_14;
  }
  v6 = (int *)(v21 + 12);
  v18 = (int *)(v21 + 12);
  while ( 1 )
  {
    if ( *(v6 - 1) != 1 )
      goto LABEL_10;
    v7 = *v6;
    if ( *(_DWORD *)(*v6 + 16) != 10 )
      goto LABEL_10;
    if ( IsEqualGUID(v11, v12) && *(_DWORD *)(v7 + 28) == 18 )
      break;
    v5 = v19;
    v6 = v18;
LABEL_10:
    ++v5;
    v6 += 4;
    v19 = v5;
    v18 = v6;
    if ( v5 >= v4 )
    {
      v8 = v17;
      goto LABEL_14;
    }
  }
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v14,
         *(unsigned __int16 **)(v7 + 36),
         0xFFFFFFFF);
  v8 = v14;
  v2 = v9;
  v4 = v20;
LABEL_14:
  if ( v2 >= 0 )
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v14) != 0
       ? 0x8000FFFF
       : 0;
LABEL_17:
  if ( v21 )
  {
    DevFreeObjects(v4, v21);
    v21 = 0;
  }
  if ( v2 >= 0 )
  {
    v14 = 0;
    v16 = 0;
    v15 = 0;
    *a2 = v8;
  }
LABEL_21:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
  return v2;
}
