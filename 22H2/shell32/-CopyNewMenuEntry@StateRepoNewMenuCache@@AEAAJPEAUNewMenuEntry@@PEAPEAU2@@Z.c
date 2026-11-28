/*
 * XREFs of ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1804DEEAC
 * Callers:
 *     ??R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ @ 0x1804DEB74 (--R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x1800C852C (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800CA270 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CopyNewMenuEntry(
        StateRepoNewMenuCache *this,
        char **a2,
        struct NewMenuEntry **a3)
{
  const char *v5; // r9
  LPVOID *v6; // rbx
  __int64 v7; // rdx
  const char *v8; // r9
  void *v9; // rcx
  char *v10; // rdx
  void *v11; // rcx
  char *v12; // rdx
  const char *v13; // r9
  void *v14; // rcx
  const char *v15; // r9
  void *v16; // rcx
  void *v17; // rcx
  struct NewMenuEntry *v18; // rax
  unsigned int v19; // edi
  const char *v21; // r9
  void *v22; // rcx
  const char *v23; // r9
  void *v24; // rcx
  void *v25; // rcx
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]

  *a3 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&pv);
  v6 = (LPVOID *)pv;
  if ( pv )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      *a2,
      0xFFFFFFFFFFFFFFFFuLL,
      v5);
    if ( v6 == &pv )
    {
      v9 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v6,
        pv);
      v9 = 0LL;
    }
    if ( v9 )
      CoTaskMemFree(v9);
    if ( *v6 )
    {
      v10 = a2[1];
      if ( !v10 )
        goto LABEL_18;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        v10,
        0xFFFFFFFFFFFFFFFFuLL,
        v8);
      if ( v6 + 1 == &pv )
      {
        v11 = pv;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          v6 + 1,
          pv);
        v11 = 0LL;
      }
      if ( v11 )
        CoTaskMemFree(v11);
      if ( v6[1] )
      {
LABEL_18:
        v12 = a2[4];
        if ( v12 )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            v12,
            0xFFFFFFFFFFFFFFFFuLL,
            v8);
          if ( v6 + 4 == &pv )
          {
            v14 = pv;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v6 + 4,
              pv);
            v14 = 0LL;
          }
          if ( v14 )
            CoTaskMemFree(v14);
          if ( !v6[4] )
          {
            v7 = 173LL;
            goto LABEL_66;
          }
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            a2[5],
            0xFFFFFFFFFFFFFFFFuLL,
            v13);
          if ( v6 + 5 == &pv )
          {
            v16 = pv;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v6 + 5,
              pv);
            v16 = 0LL;
          }
          if ( v16 )
            CoTaskMemFree(v16);
          if ( !v6[5] )
          {
            v7 = 176LL;
            goto LABEL_66;
          }
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            a2[6],
            0xFFFFFFFFFFFFFFFFuLL,
            v15);
          if ( v6 + 6 == &pv )
          {
            v17 = pv;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v6 + 6,
              pv);
            v17 = 0LL;
          }
          if ( v17 )
            CoTaskMemFree(v17);
          if ( !v6[6] )
          {
            v7 = 179LL;
            goto LABEL_66;
          }
          *((_DWORD *)v6 + 14) = *((_DWORD *)a2 + 14);
          *((_DWORD *)v6 + 15) = *((_DWORD *)a2 + 15);
        }
        else
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            a2[2],
            0xFFFFFFFFFFFFFFFFuLL,
            v8);
          if ( v6 + 2 == &pv )
          {
            v22 = pv;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v6 + 2,
              pv);
            v22 = 0LL;
          }
          if ( v22 )
            CoTaskMemFree(v22);
          if ( !v6[2] )
          {
            v7 = 187LL;
            goto LABEL_66;
          }
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            a2[3],
            0xFFFFFFFFFFFFFFFFuLL,
            v21);
          if ( v6 + 3 == &pv )
          {
            v24 = pv;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v6 + 3,
              pv);
            v24 = 0LL;
          }
          if ( v24 )
            CoTaskMemFree(v24);
          if ( !v6[3] )
          {
            v7 = 190LL;
            goto LABEL_66;
          }
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            a2[8],
            0xFFFFFFFFFFFFFFFFuLL,
            v23);
          if ( v6 + 8 == &pv )
          {
            v25 = pv;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              v6 + 8,
              pv);
            v25 = 0LL;
          }
          if ( v25 )
            CoTaskMemFree(v25);
          if ( !v6[8] )
          {
            v7 = 193LL;
            goto LABEL_66;
          }
        }
        v18 = (struct NewMenuEntry *)v6;
        v6 = 0LL;
        v19 = 0;
        *a3 = v18;
        goto LABEL_42;
      }
      v7 = 165LL;
    }
    else
    {
      v7 = 159LL;
    }
  }
  else
  {
    v7 = 156LL;
  }
LABEL_66:
  v19 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)0x8007000ELL);
LABEL_42:
  if ( v6 )
    NewMenuEntry::`scalar deleting destructor'((NewMenuEntry *)v6);
  return v19;
}
