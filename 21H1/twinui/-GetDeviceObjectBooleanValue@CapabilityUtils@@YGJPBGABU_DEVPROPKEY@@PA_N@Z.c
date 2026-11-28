/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YGJPBGABU_DEVPROPKEY@@PA_N@Z @ 0x10364C89
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z @ 0x1036482E (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __userpurge CapabilityUtils::GetDeviceObjectBooleanValue@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        CapabilityUtils *this,
        const unsigned __int16 *a4,
        const struct _DEVPROPKEY *a5,
        bool *a6)
{
  _DWORD *ThreadLocalStoragePointer; // eax
  int ObjectProperties; // esi
  int v9; // ebx
  int v10; // edi
  _DWORD *v11; // ebx
  int v12; // edi
  unsigned __int16 *v14; // [esp-8h] [ebp-50h]
  const struct _GUID *v15; // [esp+0h] [ebp-48h]
  const struct _GUID *v16; // [esp+0h] [ebp-48h]
  const struct _GUID *v17; // [esp+4h] [ebp-44h]
  const struct _GUID *v18; // [esp+4h] [ebp-44h]
  _DWORD v19[3]; // [esp+Ch] [ebp-3Ch] BYREF
  CapabilityUtils *v20; // [esp+18h] [ebp-30h]
  _DWORD *v21; // [esp+1Ch] [ebp-2Ch]
  int v22; // [esp+20h] [ebp-28h] BYREF
  int v23; // [esp+24h] [ebp-24h] BYREF
  _BYTE v24[20]; // [esp+28h] [ebp-20h] BYREF
  int v25; // [esp+3Ch] [ebp-Ch]
  int v26; // [esp+40h] [ebp-8h]

  v20 = this;
  v21 = a1;
  *(_BYTE *)this = 0;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v23 = 0;
  v22 = 0;
  if ( dword_10441A30 > *(_DWORD *)(ThreadLocalStoragePointer[_tls_index] + 4) )
  {
    _Init_thread_header(&dword_10441A30);
    if ( dword_10441A30 == -1 )
    {
      qmemcpy(&unk_104413F8, &DEVPKEY_Device_InstanceId, 0x14u);
      dword_1044140C = 0;
      dword_10441410 = 0;
      _Init_thread_footer(&dword_10441A30);
    }
  }
  ObjectProperties = DevGetObjectProperties(1, a2, 0, 1, &unk_104413F8, &v23, &v22);
  if ( ObjectProperties >= 0 )
  {
    v9 = v23;
    v10 = v22;
    if ( v23 == 1 && *(_DWORD *)(v22 + 16) == 256 && IsEqualGUID(v15, v17) && *(_DWORD *)(v10 + 28) == 18 )
    {
      v14 = *(unsigned __int16 **)(v10 + 36);
      memset(v19, 0, sizeof(v19));
      ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           v19,
                           v14,
                           0xFFFFFFFF);
      if ( ObjectProperties >= 0 )
      {
        v11 = v21;
        qmemcpy(v24, v21, sizeof(v24));
        v25 = 0;
        v26 = 0;
        DevFreeObjectProperties(v23, v22);
        v23 = 0;
        ObjectProperties = DevGetObjectProperties(3, v19[0], 0, 1, v24, &v23, &v22);
        if ( ObjectProperties >= 0 )
        {
          if ( v23 == 1
            && (v12 = v22, *(_DWORD *)(v22 + 16) == v11[4])
            && IsEqualGUID(v16, v18)
            && *(_DWORD *)(v12 + 28) == 17 )
          {
            ObjectProperties = 0;
            *(_BYTE *)v20 = **(_BYTE **)(v12 + 36) == 0xFF;
          }
          else
          {
            ObjectProperties = -2147418113;
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
      v9 = v23;
      v10 = v22;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    if ( v10 )
      DevFreeObjectProperties(v9, v10);
  }
  return ObjectProperties;
}
