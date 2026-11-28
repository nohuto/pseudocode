/*
 * XREFs of ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A
 * Callers:
 *     ?Deserialize@IconNameTable@@UAGJPAUIStream@@@Z @ 0x699532E0 (-Deserialize@IconNameTable@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ??$?8$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@0@$$T@Z @ 0x6993726C (--$-8$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV-$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@I@Z @ 0x69950049 (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z @ 0x699534A0 (-StreamHelper_ReadString@@YGJPAUIStream@@PAPAG@Z.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_E?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAXI@Z @ 0x69973291 (--_E-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$i.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAE@XZ @ 0x6999A44B (--1-$unique_ptr@$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd.c)
 *     ??$make_unique_nothrow@$$BY0A@W4IconItemFlags@@@wil@@YG?AV?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@I@Z @ 0x699A79E6 (--$make_unique_nothrow@$$BY0A@W4IconItemFlags@@@wil@@YG-AV-$unique_ptr@$$BY0A@W4IconItemFlags@@U.c)
 *     ??4?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAEAAV01@$$QAV01@@Z @ 0x699A7A28 (--4-$unique_ptr@$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd.c)
 *     ?GetFlagsAndCleanIconString@@YG?AW4IconItemFlags@@PAG@Z @ 0x699A7BC0 (-GetFlagsAndCleanIconString@@YG-AW4IconItemFlags@@PAG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall IconNameTable::ReadIcons(IconNameTable *this, struct IStream *a2)
{
  void *v3; // edi
  int *v5; // eax
  int v6; // edx
  void *v7; // ecx
  void *v8; // ecx
  int unique; // eax
  unsigned int v10; // eax
  int v11; // ebx
  int v12; // eax
  int String; // eax
  struct IStream *v14; // [esp+0h] [ebp-3Ch]
  char *v15; // [esp+4h] [ebp-38h]
  int v16; // [esp+8h] [ebp-34h]
  _BYTE v17[4]; // [esp+14h] [ebp-28h] BYREF
  void **v18; // [esp+18h] [ebp-24h]
  void *v19; // [esp+1Ch] [ebp-20h]
  char v20; // [esp+20h] [ebp-1Ch]
  void *v21; // [esp+24h] [ebp-18h] BYREF
  unsigned int v22[4]; // [esp+28h] [ebp-14h] BYREF
  int v23; // [esp+38h] [ebp-4h]

  v3 = (void *)StreamHelper_Read<unsigned int>((unsigned int)v22, a2);
  if ( (int)v3 < 0 )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      v3,
      (unsigned int)v14,
      v15,
      v16);
    return (int)v3;
  }
  if ( v22[0] > 0x1000 )
    return -2147024809;
  v5 = wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>(
         &v21,
         v22[0]);
  v6 = *v5;
  *v5 = 0;
  v7 = (void *)*((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = v6;
  if ( v7 )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::`vector deleting destructor'(
      v7,
      (int)v7);
  v8 = v21;
  v21 = 0;
  if ( v8 )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::`vector deleting destructor'(
      v8,
      (int)v8);
  if ( !*((_DWORD *)this + 4)
    || (unique = wil::make_unique_nothrow<enum IconItemFlags [0]>(v17, v22[0]),
        wistd::unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>::operator=(unique),
        wistd::unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>::~unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v17),
        wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>((_DWORD *)this + 5)) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (void *)0x8007000E,
      (unsigned int)v14,
      v15,
      v16);
    return -2147024882;
  }
  else
  {
    v10 = v22[0];
    v11 = 0;
    *((_DWORD *)this + 3) = v22[0];
    if ( v10 )
    {
      while ( 1 )
      {
        v12 = 4 * v11 + *((_DWORD *)this + 4);
        v19 = 0;
        v18 = (void **)v12;
        v20 = 1;
        v23 = 0;
        String = StreamHelper_ReadString(v14, (unsigned __int16 **)v15);
        v23 = -1;
        v3 = (void *)String;
        if ( v20 )
        {
          if ( *v18 )
            wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v18);
          *v18 = v19;
        }
        if ( (int)v3 < 0 )
          break;
        *(_DWORD *)(*((_DWORD *)this + 5) + 4 * v11) = GetFlagsAndCleanIconString(*(_DWORD *)(*((_DWORD *)this + 4)
                                                                                            + 4 * v11));
        if ( ++v11 >= v22[0] )
          return 0;
      }
      goto LABEL_2;
    }
    return 0;
  }
}
