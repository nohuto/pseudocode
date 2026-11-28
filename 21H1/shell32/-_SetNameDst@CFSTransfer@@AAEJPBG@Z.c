/*
 * XREFs of ?_SetNameDst@CFSTransfer@@AAEJPBG@Z @ 0x69C1A301
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 *     ?MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z @ 0x69C149E0 (-MoveItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKPAPAU2@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AAE_NXZ @ 0x69C1939A (-_MakeUniqueDestName@CFSTransfer@@AAE_NXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 */

void *__thiscall CFSTransfer::_SetNameDst(CFSTransfer *this, unsigned __int16 *a2)
{
  LPWSTR *v3; // ebx
  unsigned __int16 *v4; // eax
  void *v5; // eax
  void *v6; // esi
  PWSTR *v7; // eax
  const WCHAR *v8; // eax
  LPCWSTR v9; // edx
  __int16 v10; // cx
  unsigned int v12; // [esp+0h] [ebp-1Ch]
  unsigned int v13; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v14; // [esp+4h] [ebp-18h]
  const char *v15; // [esp+4h] [ebp-18h]
  int v16; // [esp+8h] [ebp-14h]
  HLOCAL (__stdcall *v17)(HLOCAL); // [esp+Ch] [ebp-10h] BYREF
  const WCHAR *v18; // [esp+10h] [ebp-Ch] BYREF
  LPCWSTR psz; // [esp+14h] [ebp-8h] BYREF

  v3 = (LPWSTR *)((char *)this + 152);
  CoTaskMemFree(*((LPVOID *)this + 38));
  v18 = 0;
  *v3 = 0;
  v4 = a2;
  if ( !a2 )
    v4 = (unsigned __int16 *)&pszSubIdList;
  v5 = (void *)StringCchCopyW(260, (char *)this + 164, v4, v12, v14);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v5,
      v13,
      v15,
      v16);
    return v6;
  }
  *((_DWORD *)this + 172) = -2144927714;
  psz = 0;
  v7 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&psz);
  v6 = (void *)PathAllocCombine(*((PCWSTR *)this + 37), (PCWSTR)this + 82, 1u, v7);
  if ( (int)v6 < 0 )
    goto LABEL_14;
  if ( (*((_BYTE *)this + 120) & 0x10) == 0 || RtlAreLongPathsEnabled() )
  {
    v8 = psz;
  }
  else
  {
    v8 = psz;
    v9 = psz;
    do
      v10 = *v9++;
    while ( v10 != (_WORD)v18 );
    if ( (unsigned int)(v9 - (psz + 1) + 12) > 0x104 )
      goto LABEL_16;
  }
  *((_DWORD *)this + 172) = 0;
  v6 = (void *)SHStrDupW(v8, v3);
  if ( (int)v6 < 0 )
  {
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v6,
      v13,
      v15,
      v16);
    v8 = psz;
    goto LABEL_17;
  }
  v8 = psz;
LABEL_16:
  v6 = 0;
LABEL_17:
  if ( v8 )
  {
    v17 = LocalFree;
    v18 = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
  }
  return v6;
}
