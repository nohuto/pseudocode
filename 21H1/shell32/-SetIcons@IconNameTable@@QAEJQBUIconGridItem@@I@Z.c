/*
 * XREFs of ?SetIcons@IconNameTable@@QAEJQBUIconGridItem@@I@Z @ 0x69934A30
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x699346AE (-WriteIconNameTable@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ??$?8$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@0@$$T@Z @ 0x6993726C (--$-8$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@YG_NABV-$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z @ 0x69984F2E (-allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z.c)
 *     ??1?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAE@XZ @ 0x6999A44B (--1-$unique_ptr@$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd.c)
 *     ??$make_unique_nothrow@$$BY0A@W4IconItemFlags@@@wil@@YG?AV?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@I@Z @ 0x699A79E6 (--$make_unique_nothrow@$$BY0A@W4IconItemFlags@@@wil@@YG-AV-$unique_ptr@$$BY0A@W4IconItemFlags@@U.c)
 *     ??4?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAEAAV01@$$QAV01@@Z @ 0x699A7A28 (--4-$unique_ptr@$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

int __thiscall IconNameTable::SetIcons(IconNameTable *this, const struct IconGridItem *a2, unsigned int a3)
{
  unsigned int v4; // ecx
  unsigned int v5; // ebx
  unsigned int *v6; // eax
  unsigned int *v7; // esi
  unsigned int v8; // eax
  void *v9; // esi
  IconNameTable *v10; // ebx
  char *v11; // eax
  char *v12; // esi
  int unique; // eax
  char *v14; // edx
  _BYTE *v15; // ebx
  int v16; // eax
  char *v17; // esi
  unsigned int v18; // esi
  char *v19; // edi
  int v20; // ebx
  char *v21; // esi
  IconNameTable *v22; // esi
  size_t v23; // [esp-4h] [ebp-40h]
  const char *v24; // [esp+4h] [ebp-38h]
  const char *v25; // [esp+8h] [ebp-34h]
  char v26; // [esp+10h] [ebp-2Ch] BYREF
  void (__stdcall *v27)(LPVOID); // [esp+14h] [ebp-28h] BYREF
  char v28[4]; // [esp+18h] [ebp-24h] BYREF
  _DWORD *v29; // [esp+1Ch] [ebp-20h]
  unsigned int v30; // [esp+20h] [ebp-1Ch]
  unsigned int v31; // [esp+24h] [ebp-18h]
  IconNameTable *v32; // [esp+28h] [ebp-14h]
  char *v33; // [esp+2Ch] [ebp-10h] BYREF
  int v34; // [esp+38h] [ebp-4h]

  v32 = this;
  v30 = a3;
  *((_DWORD *)this + 3) = 0;
  if ( a3 > 0x1000 )
    return -2147024809;
  if ( !a3 )
    return 0;
  v4 = (unsigned __int64)a3 >> 30 != 0 ? -1 : 4 * a3;
  v5 = __CFADD__(v4, 4) ? -1 : v4 + 4;
  v6 = (unsigned int *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    LODWORD(v23) = v5;
    memset(v6, 0, v23);
    v8 = v30;
    *v7 = v30;
    v9 = v7 + 1;
    `eh vector constructor iterator'(
      v9,
      4u,
      v8,
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>);
  }
  else
  {
    v9 = 0;
  }
  v10 = v32;
  v11 = (char *)*((_DWORD *)v32 + 4);
  *((_DWORD *)v32 + 4) = v9;
  if ( v11 )
  {
    v12 = v11 - 4;
    v34 = 0;
    `eh vector destructor iterator'(
      v11,
      4u,
      *((_DWORD *)v11 - 1),
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>);
    operator delete[](v12, 4 * *(_DWORD *)v12 + 4);
    v34 = -1;
    v9 = (void *)*((_DWORD *)v10 + 4);
  }
  if ( v9 )
  {
    unique = wil::make_unique_nothrow<enum IconItemFlags [0]>(v28, v30);
    wistd::unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>::operator=(unique);
    wistd::unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>::~unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>(v28);
    if ( (unsigned __int8)wistd::operator==<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>((char *)v10 + 20) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (void *)0x8007000E,
        HIDWORD(v23),
        v24,
        (int)v25);
      return -2147024882;
    }
    else
    {
      v14 = (char *)a2 + 16;
      v31 = 0;
      v29 = (_DWORD *)((char *)a2 + 16);
      while ( 1 )
      {
        v15 = (_BYTE *)*((_DWORD *)v14 - 1);
        if ( !v15 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            (void *)HIDWORD(v23),
            (unsigned int)v24,
            v25);
          __debugbreak();
        }
        v16 = 0x7FFFFFFF;
        v17 = (char *)*((_DWORD *)v14 - 1);
        do
        {
          if ( !*(_WORD *)v17 )
            break;
          v17 += 2;
          --v16;
        }
        while ( v16 );
        v18 = (v17 - v15) & 0xFFFFFFFE;
        v19 = (char *)wil::details::cotaskmem_allocator::allocate(HIDWORD(v23));
        if ( v19 )
        {
          if ( v18 )
          {
            if ( v18 + 2 < v18 )
            {
              LODWORD(v23) = v18 + 2;
              memset(v19, 0, v23);
              *__errno() = 34;
              _invalid_parameter_noinfo();
            }
            else
            {
              LODWORD(v23) = v18;
              memcpy(v19, v15, v23);
            }
          }
          *(_WORD *)&v19[v18] = 0;
        }
        v20 = 4 * v31;
        v21 = (char *)(4 * v31 + *((_DWORD *)v32 + 4));
        if ( v21 == &v26 )
        {
          if ( v19 )
          {
            v33 = v19;
            v27 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v33);
          }
        }
        else
        {
          if ( *(_DWORD *)v21 )
            wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*(_DWORD *)v21);
          *(_DWORD *)v21 = v19;
        }
        v22 = v32;
        if ( !*(_DWORD *)(v20 + *((_DWORD *)v32 + 4)) )
          break;
        v14 = (char *)(v29 + 5);
        *(_DWORD *)(v20 + *((_DWORD *)v32 + 5)) = *v29;
        ++v31;
        v29 = v14;
        if ( v31 >= v30 )
        {
          *((_DWORD *)v22 + 3) = v30;
          return 0;
        }
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (void *)0x8007000E,
        HIDWORD(v23),
        v24,
        (int)v25);
      return -2147024882;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (void *)0x8007000E,
      HIDWORD(v23),
      v24,
      (int)v25);
    return -2147024882;
  }
}
