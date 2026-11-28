/*
 * XREFs of ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YGJPBG0KPAPAG@Z @ 0x1036482E
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z @ 0x1035AC03 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AAEJPBGPAPAG@Z.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x101AA0CC (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YGJPBG0PA_N@Z @ 0x10363F9B (-CheckForPackageInPrivilegedList@CapabilityUtils@@YGJPBG0PA_N@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YGJPBGABU_DEVPROPKEY@@PA_N@Z @ 0x10364C89 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YGJPBGABU_DEVPROPKEY@@PA_N@Z.c)
 */

int __userpurge CapabilityUtils::GetCustomDeviceClassFriendlyName@<eax>(
        unsigned int a1@<edx>,
        const WCHAR *a2@<ecx>,
        ULONG ulFlags,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 **a7)
{
  int ObjectProperties; // esi
  WCHAR *v8; // ebx
  const unsigned __int16 *v9; // edi
  HINSTANCE v10; // ecx
  int v11; // ebx
  int v12; // edi
  unsigned int *v13; // esi
  int v14; // eax
  int v15; // edi
  int v16; // eax
  unsigned __int16 *v18; // [esp-8h] [ebp-C0h]
  unsigned __int16 *v19; // [esp+0h] [ebp-B8h]
  struct _DEVPROPKEY *v20; // [esp+4h] [ebp-B4h]
  bool *v21; // [esp+8h] [ebp-B0h]
  _UNICODE_STRING DestinationString; // [esp+Ch] [ebp-ACh] BYREF
  unsigned __int16 *v23; // [esp+14h] [ebp-A4h]
  ULONG pulLen; // [esp+18h] [ebp-A0h] BYREF
  unsigned int v25; // [esp+1Ch] [ebp-9Ch] BYREF
  const unsigned __int16 *v26; // [esp+20h] [ebp-98h]
  int v27; // [esp+24h] [ebp-94h] BYREF
  int v28; // [esp+28h] [ebp-90h]
  int v29; // [esp+2Ch] [ebp-8Ch]
  WCHAR *v30; // [esp+30h] [ebp-88h]
  int v31; // [esp+34h] [ebp-84h] BYREF
  int v32; // [esp+38h] [ebp-80h] BYREF
  unsigned __int16 v33; // [esp+3Ch] [ebp-7Ch] BYREF
  GUID rguid; // [esp+40h] [ebp-78h] BYREF
  GUID Guid; // [esp+50h] [ebp-68h] BYREF
  OLECHAR sz[42]; // [esp+60h] [ebp-58h] BYREF

  v23 = a4;
  *(_DWORD *)a4 = 0;
  v25 = a1;
  RtlInitUnicodeString(&DestinationString, a2);
  if ( RtlGUIDFromString(&DestinationString, &Guid) < 0 )
    return -2147024809;
  if ( CM_Get_Device_Interface_List_Size_ExW(&pulLen, &Guid, 0, ulFlags, 0) || pulLen <= 1 )
    return -2147467259;
  v8 = (WCHAR *)operator new[](2 * pulLen);
  v30 = v8;
  if ( !v8 )
    return -2147024882;
  if ( CM_Get_Device_Interface_List_ExW(&Guid, 0, v8, pulLen, ulFlags, 0) )
  {
    ObjectProperties = -2147467259;
    goto LABEL_38;
  }
  v32 = 0;
  ObjectProperties = 0;
  v31 = 0;
  v9 = (const unsigned __int16 *)v8;
  v26 = (const unsigned __int16 *)v8;
  if ( !*v8 )
    goto LABEL_38;
  while ( 1 )
  {
    HIBYTE(v33) = 0;
    CapabilityUtils::GetDeviceObjectBooleanValue((CapabilityUtils *)((char *)&v33 + 1), v19, v20, v21);
    if ( HIBYTE(v33) )
      break;
    if ( ulFlags == 1 )
    {
      HIBYTE(v33) = 0;
      CapabilityUtils::GetDeviceObjectBooleanValue((CapabilityUtils *)((char *)&v33 + 1), v19, v20, v21);
      if ( HIBYTE(v33) )
      {
        ObjectProperties = -2147467259;
        goto LABEL_37;
      }
    }
    if ( dword_10441A28 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
    {
      _Init_thread_header(&dword_10441A28);
      if ( dword_10441A28 == -1 )
      {
        qmemcpy(&unk_10441388, &DEVPKEY_Device_ContainerId, 0x14u);
        dword_1044139C = 0;
        dword_104413A0 = 0;
        _Init_thread_footer(&dword_10441A28);
        v9 = v26;
      }
    }
    ObjectProperties = DevGetObjectProperties(1, v9, 0, 1, &unk_10441388, &v32, &v31);
    if ( ObjectProperties >= 0 )
    {
      v11 = v32;
      v12 = v31;
      if ( v32 == 1
        && *(_DWORD *)(v31 + 16) == 2
        && IsEqualGUID((const struct _GUID *)v19, &v20->fmtid)
        && *(_DWORD *)(v12 + 28) == 13 )
      {
        ObjectProperties = 0;
      }
      else
      {
        ObjectProperties = -2147418113;
      }
      if ( ObjectProperties < 0 )
        goto LABEL_34;
      v13 = *(unsigned int **)(v12 + 36);
      rguid.Data1 = *v13++;
      *(_DWORD *)&rguid.Data2 = *v13++;
      *(_DWORD *)rguid.Data4 = *v13;
      *(_DWORD *)&rguid.Data4[4] = v13[1];
      StringFromGUID2(&rguid, sz, 39);
      if ( dword_10441A2C > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
      {
        _Init_thread_header(&dword_10441A2C);
        if ( dword_10441A2C == -1 )
        {
          qmemcpy(&unk_10441414, &DEVPKEY_NAME, 0x14u);
          dword_10441428 = 0;
          dword_1044142C = 0;
          _Init_thread_footer(&dword_10441A2C);
        }
      }
      HIBYTE(v33) = 0;
      CapabilityUtils::CheckForPackageInPrivilegedList(
        sz,
        (const WCHAR *)v25,
        (CapabilityUtils *)((char *)&v33 + 1),
        v19,
        (const unsigned __int16 *)v20,
        v21);
      if ( !HIBYTE(v33) )
      {
        v11 = v32;
        ObjectProperties = -2147467259;
        v12 = v31;
        goto LABEL_34;
      }
      DevFreeObjectProperties(v32, v31);
      v32 = 0;
      ObjectProperties = DevGetObjectProperties(2, sz, 4, 1, &unk_10441414, &v32, &v31);
      if ( ObjectProperties >= 0 )
      {
        v11 = v32;
        v12 = v31;
        if ( v32 == 1
          && *(_DWORD *)(v31 + 16) == 10
          && IsEqualGUID((const struct _GUID *)v19, &v20->fmtid)
          && *(_DWORD *)(v12 + 28) == 18 )
        {
          v18 = *(unsigned __int16 **)(v12 + 36);
          v27 = 0;
          v28 = 0;
          v29 = 0;
          ObjectProperties = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &v27,
                               v18,
                               0xFFFFFFFF);
          if ( ObjectProperties >= 0 )
          {
            v14 = v27;
            v27 = 0;
            v29 = 0;
            v28 = 0;
            *(_DWORD *)v23 = v14;
          }
          DevFreeObjectProperties(v32, v31);
LABEL_43:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v27);
          goto LABEL_37;
        }
        ObjectProperties = -2147418113;
LABEL_34:
        DevFreeObjectProperties(v11, v12);
        v32 = 0;
      }
      v9 = v26;
    }
    v9 += wcslen(v9) + 1;
    v26 = v9;
    if ( !*v9 )
      goto LABEL_37;
  }
  ObjectProperties = -2147467259;
  if ( ulFlags == 1 )
  {
    v28 = 0;
    v29 = 0;
    v15 = 0;
    v27 = 0;
    if ( Windows::Internal::ResourceString::FindAndSize(
           0x15CCu,
           (HMODULE)&_ImageBase,
           v10,
           (const WCHAR **)&v25,
           &v33,
           (const unsigned __int16 **)v19,
           (unsigned __int16 *)v20) )
    {
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &v27,
              (unsigned __int16 *)v25,
              v33);
      v15 = v27;
      ObjectProperties = v16;
    }
    if ( ObjectProperties >= 0 )
    {
      v27 = 0;
      v29 = 0;
      v28 = 0;
      *(_DWORD *)v23 = v15;
    }
    goto LABEL_43;
  }
LABEL_37:
  v8 = v30;
LABEL_38:
  operator delete(v8);
  return ObjectProperties;
}
