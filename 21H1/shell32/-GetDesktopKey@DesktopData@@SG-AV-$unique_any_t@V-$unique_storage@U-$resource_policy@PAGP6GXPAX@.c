/*
 * XREFs of ?GetDesktopKey@DesktopData@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x699369D0
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?ToString@GridWorkspaceWorker@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6994FDFE (-ToString@GridWorkspaceWorker@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

_DWORD *__fastcall DesktopData::GetDesktopKey(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // edi
  int v3; // ebx
  _WORD *v4; // eax
  _DWORD *v5; // eax
  unsigned int v6; // esi
  _DWORD *v7; // ecx
  int v8; // eax
  int v9; // eax
  _WORD *v10; // edi
  int v11; // eax
  int v12; // eax
  _WORD *i; // ecx
  int v14; // esi
  int v15; // esi
  _WORD *v16; // edx
  int v17; // ecx
  int v18; // esi
  _DWORD *v19; // esi
  SIZE_T v21; // [esp-4h] [ebp-7Ch]
  unsigned int v22; // [esp+0h] [ebp-78h]
  unsigned int v23; // [esp+0h] [ebp-78h]
  const unsigned __int16 *v24; // [esp+4h] [ebp-74h]
  const char *v25; // [esp+4h] [ebp-74h]
  const char *v26; // [esp+8h] [ebp-70h]
  int v27; // [esp+8h] [ebp-70h]
  void (__stdcall *v28)(LPVOID); // [esp+14h] [ebp-64h] BYREF
  int v29; // [esp+18h] [ebp-60h]
  void (__stdcall *v30)(LPVOID); // [esp+1Ch] [ebp-5Ch] BYREF
  _DWORD *v31; // [esp+20h] [ebp-58h]
  int v32; // [esp+24h] [ebp-54h]
  void (__stdcall *v33)(LPVOID); // [esp+28h] [ebp-50h] BYREF
  int v34; // [esp+2Ch] [ebp-4Ch]
  _DWORD *v35; // [esp+30h] [ebp-48h]
  _DWORD *v36; // [esp+34h] [ebp-44h]
  _WORD *v37; // [esp+38h] [ebp-40h] BYREF
  _WORD *v38; // [esp+3Ch] [ebp-3Ch] BYREF
  _DWORD v39[9]; // [esp+40h] [ebp-38h] BYREF
  _WORD *v40; // [esp+64h] [ebp-14h] BYREF
  int v41; // [esp+74h] [ebp-4h]

  v35 = a2;
  v2 = a1;
  v36 = a1;
  v33 = (void (__stdcall *)(LPVOID))a1;
  v41 = 0;
  v32 = 0;
  v3 = 13 * a2[1];
  v29 = v3;
  if ( v3 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (void *)HIDWORD(v21),
      (unsigned int)v24,
      v26);
    JUMPOUT(0x69936CB3);
  }
  LODWORD(v21) = 2 * v3 + 2;
  v4 = CoTaskMemAlloc(v21);
  if ( v4 )
  {
    *v4 = 0;
    v4[v3] = 0;
  }
  *v2 = v4;
  v41 = 0;
  v32 = 1;
  if ( !v4 )
    return v36;
  v5 = v35;
  if ( !v35[1] )
    return v36;
  v6 = 0;
  v34 = 0;
  while ( 1 )
  {
    if ( !v6 )
      goto LABEL_10;
    if ( StringCchCatW(v3, (_WORD *)*v2, L"|", v22, v24) < 0 )
      break;
    v5 = v35;
LABEL_10:
    if ( v6 < v5[1] )
    {
      v7 = *(_DWORD **)(*v5 + 4 * v6);
      v8 = 0;
      v31 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x80070057,
        v22,
        (const char *)v24,
        (int)v26);
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (void *)0x80070057,
        v23,
        v25,
        v27);
      v7 = v31;
      v8 = -2147024809;
    }
    if ( v8 >= 0 )
    {
      v39[3] = v7[2];
      v39[4] = v7[3];
      v39[5] = v7[4];
      v39[6] = v7[5];
      v39[7] = v7[6];
      v9 = v7[7];
      v39[1] = &GridWorkspaceWorker::`vftable';
      v39[8] = v9;
      v41 = 1;
      GridWorkspaceWorker::ToString(&v40);
      v10 = v40;
      if ( !v40 )
      {
        v19 = v36;
        if ( *v36 )
        {
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v36);
          v10 = v40;
        }
        *v19 = 0;
        if ( v10 )
        {
          v37 = v10;
          v33 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v33, &v37);
        }
        return v19;
      }
      v11 = 0;
      if ( v3 <= 0 )
        v11 = -2147024809;
      if ( v11 < 0 )
      {
        v15 = 0;
      }
      else
      {
        v12 = v3;
        for ( i = (_WORD *)*v36; v12; --v12 )
        {
          if ( !*i )
            break;
          ++i;
        }
        v14 = v12;
        v11 = v12 != 0 ? 0 : -2147024809;
        v15 = v14 != 0 ? v3 - v14 : 0;
      }
      if ( v11 < 0 )
        goto LABEL_43;
      v16 = (_WORD *)(*v36 + 2 * v15);
      v17 = v3 - v15;
      if ( v3 == v15 )
        goto LABEL_31;
      v18 = 2147483646;
      while ( v18 && *v10 )
      {
        *v16++ = *v10++;
        --v18;
        if ( !--v17 )
          goto LABEL_31;
      }
      if ( !v17 )
LABEL_31:
        --v16;
      *v16 = 0;
      if ( !v17 )
      {
        v10 = v40;
LABEL_43:
        v19 = v36;
        if ( *v36 )
        {
          wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v36);
          v10 = v40;
        }
        *v19 = 0;
        if ( v10 )
        {
          v38 = v10;
          v28 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v38);
        }
        return v19;
      }
      if ( v40 )
      {
        v39[0] = v40;
        v30 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, v39);
      }
      v3 = v29;
      v6 = v34;
      LOBYTE(v41) = 0;
      v2 = v36;
    }
    v5 = v35;
    v34 = ++v6;
    if ( v6 >= v35[1] )
      return v36;
  }
  if ( *v2 )
    wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v2);
  *v2 = 0;
  return v36;
}
