/*
 * XREFs of ?TryGetDeviceInterfaceFromVolume@@YGJPBGPAPAG@Z @ 0x69B57EEE
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z @ 0x69B56DF9 (-GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Next@CMultiSzIteratorW@@QAEXXZ @ 0x69B3043B (-Next@CMultiSzIteratorW@@QAEXXZ.c)
 *     ?TryGetVolumeNameWithoutTrailingBackSlash@@YGJPBGQAG@Z @ 0x69B5800B (-TryGetVolumeNameWithoutTrailingBackSlash@@YGJPBGQAG@Z.c)
 */

int __usercall TryGetDeviceInterfaceFromVolume@<eax>(LPCWCH *a1@<edx>, const WCHAR *a2@<ecx>, int a3@<esi>)
{
  int v3; // ebx
  WCHAR *v4; // eax
  char *v5; // esi
  char *v6; // edi
  SIZE_T v8; // [esp-8h] [ebp-8Ch]
  const unsigned __int16 *v9; // [esp-4h] [ebp-88h]
  unsigned __int16 *v10; // [esp+0h] [ebp-84h]
  const char *v11; // [esp+4h] [ebp-80h]
  LPCWCH lpString1; // [esp+Ch] [ebp-78h] BYREF
  ULONG pulLen; // [esp+10h] [ebp-74h] BYREF
  WCHAR *v15; // [esp+14h] [ebp-70h]
  char *v16; // [esp+18h] [ebp-6Ch] BYREF
  WCHAR String2[50]; // [esp+1Ch] [ebp-68h] BYREF

  lpString1 = a2;
  v3 = 0;
  *a1 = 0;
  if ( CM_Get_Device_Interface_List_SizeW(&pulLen, &GUID_DEVINTERFACE_VOLUME, 0, 1u) )
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (void *)0x80004005,
      (unsigned int)v10,
      v11,
      (int)a1);
    return v3;
  }
  HIDWORD(v8) = a3;
  LODWORD(v8) = 2 * pulLen;
  v4 = (WCHAR *)CoTaskMemAlloc(v8);
  v5 = (char *)v4;
  v15 = v4;
  if ( v4 )
  {
    if ( !CM_Get_Device_Interface_ListW(&GUID_DEVINTERFACE_VOLUME, 0, v4, pulLen, 1u) )
    {
      v6 = v5;
      v16 = v5;
      while ( *(_WORD *)v6 )
      {
        if ( TryGetVolumeNameWithoutTrailingBackSlash(v9, v10) >= 0
          && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &lpString1,
            v6,
            0xFFFFFFFF);
          if ( !lpString1 )
            goto LABEL_12;
          *a1 = lpString1;
          goto LABEL_15;
        }
        CMultiSzIteratorW::Next((CMultiSzIteratorW *)&v16);
        v6 = v16;
      }
      goto LABEL_15;
    }
    v3 = -2147467259;
  }
  else
  {
LABEL_12:
    v3 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    (void *)v3,
    (unsigned int)v9,
    (const char *)v10,
    (int)v11);
  v5 = (char *)v15;
LABEL_15:
  if ( v5 )
    CoTaskMemFree(v5);
  return v3;
}
