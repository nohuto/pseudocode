/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x6994E530
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z @ 0x6992EAD0 (-Serialize@DesktopDictionary@@UAGJPAUIStream@@PAG@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ @ 0x6994E77F (-PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z @ 0x6994F1D0 (-GetDesktop@DesktopDictionary@@QBEJIPAPAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall DesktopIconLayoutDataModel::Save(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  unsigned __int16 *v2; // ecx
  void *v3; // eax
  int v4; // esi
  unsigned __int16 **v5; // ebx
  unsigned __int16 *v6; // eax
  unsigned __int16 *v7; // ebx
  void *Desktop; // eax
  void (__stdcall *DesktopKey)(LPVOID); // eax
  struct DesktopData *v10; // eax
  char *v11; // eax
  int (__stdcall *v12)(DesktopDictionary *, struct IStream *, unsigned __int16 *); // esi
  void *v13; // eax
  int v14; // ecx
  void *v15; // eax
  DesktopDictionary *v17; // [esp-Ch] [ebp-5Ch]
  unsigned int v18; // [esp+0h] [ebp-50h]
  const char *v19; // [esp+4h] [ebp-4Ch]
  int v20; // [esp+8h] [ebp-48h]
  void (__stdcall *v21)(LPVOID); // [esp+10h] [ebp-40h] BYREF
  int v22; // [esp+14h] [ebp-3Ch] BYREF
  void (__stdcall *v23)(LPVOID); // [esp+18h] [ebp-38h] BYREF
  struct DesktopData *v24; // [esp+1Ch] [ebp-34h] BYREF
  struct IStream *v25; // [esp+20h] [ebp-30h]
  unsigned __int16 *v26; // [esp+24h] [ebp-2Ch] BYREF
  int v27; // [esp+28h] [ebp-28h] BYREF
  unsigned __int16 *v28; // [esp+2Ch] [ebp-24h] BYREF
  _DWORD v29[2]; // [esp+30h] [ebp-20h] BYREF
  _DWORD v30[3]; // [esp+38h] [ebp-18h] BYREF
  int v31; // [esp+44h] [ebp-Ch]
  int v32; // [esp+48h] [ebp-8h]
  int savedregs; // [esp+50h] [ebp+0h] BYREF

  v25 = a2;
  v29[0] = &off_69804D70;
  v29[1] = this;
  v30[0] = 0;
  v30[1] = v29;
  v30[2] = 0;
  v31 = 0;
  v32 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  v3 = (void *)DesktopIconLayoutDataModel::ValidateDataModelIntegrity(
                 this,
                 0,
                 (int)&savedregs,
                 1,
                 v2,
                 (unsigned int)v2,
                 0);
  v4 = (int)v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      v3,
      v18,
      v19,
      v20);
    goto LABEL_36;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v26,
    0,
    0xFA00u);
  v5 = (unsigned __int16 **)((char *)this + 64);
  if ( (unsigned __int16 **)((char *)this + 64) == &v26 )
  {
    v6 = v26;
  }
  else
  {
    if ( *v5 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v5);
    *v5 = v26;
    v6 = 0;
  }
  if ( v6 )
  {
    v28 = v6;
    v23 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v28);
  }
  v7 = *v5;
  if ( v7 )
  {
    if ( *((_BYTE *)this + 60) )
    {
      Desktop = (void *)DesktopDictionary::GetDesktop(
                          (DesktopIconLayoutDataModel *)((char *)this + 8),
                          *((_DWORD *)this + 14),
                          &v24);
      v4 = (int)Desktop;
      if ( (int)Desktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          Desktop,
          v18,
          v19,
          v20);
        goto LABEL_36;
      }
      DesktopKey = DesktopData::GetDesktopKey(v24, (void (__stdcall *)(LPVOID))&v22);
      v10 = (struct DesktopData *)StringCchPrintfW(
                                    (va_list)this,
                                    v7,
                                    64000,
                                    L"Current Desktop: %s\r\n",
                                    *(_DWORD *)DesktopKey);
      v24 = v10;
      if ( v22 )
      {
        v27 = v22;
        v21 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v27);
        v10 = v24;
      }
      v4 = (struct DesktopData *)((char *)v10 + 2147024774) != 0 ? (unsigned int)v10 : 0;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          (struct DesktopData *)((char *)v10 + 2147024774) != 0 ? v10 : 0,
          v18,
          v19,
          v20);
        goto LABEL_36;
      }
    }
    else
    {
      v11 = (char *)StringCchPrintfW((va_list)this, v7, 64000, L"Current Desktop: <none>\r\n");
      v4 = v11 + 2147024774 != 0 ? (unsigned int)v11 : 0;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          v11 + 2147024774 != 0 ? v11 : 0,
          v18,
          v19,
          v20);
        goto LABEL_36;
      }
    }
  }
  v12 = (int (__stdcall *)(DesktopDictionary *, struct IStream *, unsigned __int16 *))**((_DWORD **)this + 2);
  v17 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  if ( v12 == DesktopDictionary::Serialize )
    v13 = (void *)DesktopDictionary::Serialize(v17, v25, v7);
  else
    v13 = (void *)((int (__thiscall *)(int (__stdcall *)(DesktopDictionary *, struct IStream *, unsigned __int16 *), DesktopDictionary *, struct IStream *, unsigned __int16 *))v12)(
                    v12,
                    v17,
                    v25,
                    v7);
  v4 = (int)v13;
  if ( (int)v13 >= 0 )
  {
    if ( !v25 && v7 )
      OutputDebugStringW(v7);
    if ( *((_BYTE *)this + 62) )
    {
      v14 = *((_DWORD *)this + 16);
      if ( v14 )
        wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v14);
      *((_DWORD *)this + 16) = 0;
    }
    v15 = (void *)DesktopIconLayoutDataModel::PostOperationValidate(this);
    v4 = (int)v15;
    if ( (int)v15 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
        v15,
        v18,
        v19,
        v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      v13,
      v18,
      v19,
      v20);
  }
LABEL_36:
  if ( v31 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v30);
  return v4;
}
