/*
 * XREFs of ?GetDeviceInstanceIDFromInterfaceID@@YGJPBGPAPAG@Z @ 0x1036FC7C
 * Callers:
 *     ?RuntimeClassInitialize@MiracastConnection@@QAEJPAUIUnknown@@PBG@Z @ 0x10371FA3 (-RuntimeClassInitialize@MiracastConnection@@QAEJPAUIUnknown@@PBG@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __fastcall GetDeviceInstanceIDFromInterfaceID(int a1, _DWORD *a2)
{
  int v2; // ebx
  int ObjectProperties; // eax
  int v4; // esi
  int v5; // edi
  int v6; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-44h]
  const struct _GUID *v9; // [esp+4h] [ebp-40h]
  int v11; // [esp+10h] [ebp-34h] BYREF
  int v12; // [esp+14h] [ebp-30h]
  int v13; // [esp+18h] [ebp-2Ch]
  int v14; // [esp+1Ch] [ebp-28h] BYREF
  int v15; // [esp+20h] [ebp-24h] BYREF
  _BYTE v16[20]; // [esp+24h] [ebp-20h] BYREF
  int v17; // [esp+38h] [ebp-Ch]
  int v18; // [esp+3Ch] [ebp-8h]

  v2 = 0;
  *a2 = 0;
  v12 = 0;
  v13 = 0;
  v15 = 0;
  qmemcpy(v16, &DEVPKEY_Device_InstanceId, sizeof(v16));
  v11 = 0;
  v17 = 0;
  v18 = 0;
  ObjectProperties = DevGetObjectProperties(1, a1, 0, 1, v16, &v14, &v15);
  v4 = v15;
  v5 = ObjectProperties;
  if ( ObjectProperties >= 0 )
  {
    if ( v14 == 1 && *(_DWORD *)(v15 + 16) == 256 && IsEqualGUID(v8, v9) && *(_DWORD *)(v4 + 28) == 18 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             &v11,
             *(unsigned __int16 **)(v4 + 36),
             (unsigned int *)0xFFFFFFFF);
      v2 = v11;
      v5 = v6;
      v4 = v15;
    }
    else
    {
      v5 = -2147418113;
    }
  }
  if ( v4 )
  {
    DevFreeObjectProperties(v14, v4);
    v15 = 0;
  }
  if ( v5 >= 0 )
  {
    v11 = 0;
    v13 = 0;
    v12 = 0;
    *a2 = v2;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v11);
  return v5;
}
