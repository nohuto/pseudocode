/*
 * XREFs of ?IconGridItemArrayToString@@YGJPAUIconGridItem@@IAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A72B4
 * Callers:
 *     ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I@Z @ 0x699A7183 (-GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I.c)
 *     ?SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I@Z @ 0x699A7487 (-SetIconsFromView@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QBEXPAUIconGridItem@@I@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@1@PAPBGI@Z @ 0x6996B82F (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ToString@IconGridItem@@QBEJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x699A7625 (-ToString@IconGridItem@@QBEJAAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEXAAV12@@Z @ 0x69A63320 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-.c)
 */

int __fastcall IconGridItemArrayToString(int a1, unsigned __int16 *a2, int a3)
{
  int v4; // ecx
  const wchar_t *v5; // eax
  int v6; // edi
  unsigned __int16 *v7; // eax
  unsigned __int16 *v8; // esi
  int v9; // edi
  void *v10; // eax
  unsigned __int16 *v11; // eax
  void *v12; // eax
  SIZE_T v14; // [esp-4h] [ebp-48h]
  size_t v15; // [esp-4h] [ebp-48h]
  const char *v16; // [esp+4h] [ebp-40h]
  int v17; // [esp+8h] [ebp-3Ch]
  char v18; // [esp+17h] [ebp-2Dh]
  unsigned __int16 *v19; // [esp+18h] [ebp-2Ch] BYREF
  unsigned __int16 *v20; // [esp+1Ch] [ebp-28h] BYREF
  unsigned __int16 *v21[3]; // [esp+20h] [ebp-24h] BYREF
  unsigned __int16 *v22; // [esp+2Ch] [ebp-18h] BYREF
  const wchar_t *v23; // [esp+30h] [ebp-14h]
  int v24; // [esp+40h] [ebp-4h]

  v19 = a2;
  v4 = 0x7FFFFFFF;
  v5 = L"[ ";
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = 2 * (v5 - L"[ ");
  LODWORD(v14) = v6 + 2;
  v7 = (unsigned __int16 *)CoTaskMemAlloc(v14);
  v8 = v7;
  if ( v7 )
  {
    LODWORD(v15) = v6;
    memcpy_s(v7, v6 + 2, a1, L"[ ", v15);
    v8[v6 / 2u] = 0;
  }
  v20 = v8;
  v24 = 0;
  if ( v8 )
  {
    v18 = 1;
    v23 = (const wchar_t *)(a1 + 20 * (_DWORD)v19);
    if ( (const wchar_t *)a1 == v23 )
    {
LABEL_14:
      v22 = v8;
      v23 = L" ]";
      v12 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (unsigned int *)&v20,
              &v22,
              2);
      v9 = (int)v12;
      if ( (int)v12 >= 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(&v20);
        v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"Shell\\shell32\\DesktopIconLayoutTelemetryHelpers.h",
          v12,
          HIDWORD(v15),
          v16,
          v17);
      }
    }
    else
    {
      while ( 1 )
      {
        v19 = 0;
        LOBYTE(v24) = 1;
        v10 = (void *)IconGridItem::ToString(&v19);
        v9 = (int)v10;
        if ( (int)v10 < 0 )
          break;
        v11 = L" ";
        if ( !v18 )
          v11 = L",";
        v21[1] = v11;
        v21[0] = v8;
        v21[2] = v19;
        v10 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                (unsigned int *)&v20,
                v21,
                3);
        v9 = (int)v10;
        if ( (int)v10 < 0 )
          break;
        v18 = 0;
        LOBYTE(v24) = 0;
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v19);
        v8 = v20;
        a1 += 20;
        if ( (const wchar_t *)a1 == v23 )
          goto LABEL_14;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"Shell\\shell32\\DesktopIconLayoutTelemetryHelpers.h",
        v10,
        HIDWORD(v15),
        v16,
        v17);
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v19);
    }
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\shell32\\DesktopIconLayoutTelemetryHelpers.h",
      (void *)0x8007000E,
      HIDWORD(v15),
      v16,
      v17);
  }
  wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)&v20);
  return v9;
}
