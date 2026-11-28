/*
 * XREFs of ?CloneFields@IconGridItem@@QAEJABU1@@Z @ 0x6994E317
 * Callers:
 *     ?CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z @ 0x69933E9A (-CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z.c)
 *     ?GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z @ 0x6993706E (-GetIcons@DesktopData@@QAEJPAUIconGridItem@@I@Z.c)
 *     ?SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E267 (-SetIcons@DesktopData@@QAEJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QAEJPAUIconGridItem@@@Z @ 0x6997443A (-CopyFieldsTo@IconGridItemWorker@@QAEJPAUIconGridItem@@@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6997A1B3 (-AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall IconGridItem::CloneFields(IconGridItem *this, const struct IconGridItem *a2)
{
  int *v3; // ebx
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-1Ch]
  const char *v7; // [esp+4h] [ebp-18h]
  int v8; // [esp+8h] [ebp-14h]
  void (__stdcall *v9)(LPVOID); // [esp+Ch] [ebp-10h] BYREF
  int v10; // [esp+10h] [ebp-Ch] BYREF
  int v11; // [esp+14h] [ebp-8h] BYREF

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v10,
    *((char **)a2 + 3),
    0xFFFFFFFF);
  v3 = (int *)((char *)this + 12);
  if ( v3 == &v10 )
  {
    v4 = v10;
  }
  else
  {
    if ( *v3 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v3);
    *v3 = v10;
    v4 = 0;
  }
  if ( v4 )
  {
    v11 = v4;
    v9 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v11);
  }
  if ( *v3 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
    (void *)0x8007000E,
    v6,
    v7,
    v8);
  return -2147024882;
}
