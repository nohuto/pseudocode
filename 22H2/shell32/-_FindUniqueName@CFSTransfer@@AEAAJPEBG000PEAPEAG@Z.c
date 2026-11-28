/*
 * XREFs of ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x180468C8C
 * Callers:
 *     ?FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z @ 0x180463E50 (-FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x18046AD14 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18008F114 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008FB68 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     GetStartIndexFromUniqueNameTemplate @ 0x18025B8F0 (GetStartIndexFromUniqueNameTemplate.c)
 *     TryMakeUniqueName @ 0x18025C908 (TryMakeUniqueName.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x1804690C0 (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_FindUniqueName(
        CFSTransfer *this,
        char *a2,
        char *a3,
        char *a4,
        unsigned __int16 *a5,
        LPWSTR *ppwsz)
{
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rax
  int StartIndexFromUniqueNameTemplate; // eax
  unsigned int v18; // ebx
  int UniqueName; // eax
  unsigned int v21; // edi
  WCHAR *v22; // rbx
  __int64 v23; // rdx
  const WCHAR *FileNameW; // rax
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  struct IFSTransferCache *v26; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[32]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[264]; // [rsp+90h] [rbp-70h] BYREF
  char v30[528]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  *ppwsz = 0LL;
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 32) )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( Buffer[v10] );
  }
  else
  {
    v10 = 3LL;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( a5[v11] );
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)&a2[2 * v12] );
  v13 = v12 + v10 + 5 + v11;
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)&a4[2 * v14] );
  v15 = 260 - v14 - v13;
  v16 = -1LL;
  do
    ++v16;
  while ( *(_WORD *)&a3[2 * v16] );
  if ( v15 >= v16 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)&a3[2 * v15] );
  }
  StringCchCopyNW(v30, 260LL, a3, v15);
  StringCchPrintfW(v29, 260LL, a5, v30);
  if ( a4 )
    StringCchCatW(v29, 260LL, a4);
  StartIndexFromUniqueNameTemplate = GetStartIndexFromUniqueNameTemplate((const WCHAR *)a3, (int *)&v25);
  v18 = StartIndexFromUniqueNameTemplate;
  if ( StartIndexFromUniqueNameTemplate < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE14,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)StartIndexFromUniqueNameTemplate);
    return v18;
  }
  LODWORD(v25) = v25 + 1;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  if ( (int)CFSTransfer::_GetFSTransferCache(this, &v26) >= 0 )
    (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v26 + 32LL))(
      v26,
      *((_QWORD *)this + 34),
      (unsigned int)v25,
      &v25);
  pszPath[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pszPath,
    0LL);
  UniqueName = TryMakeUniqueName(a2, (const WCHAR *)a3, v29, v25, (unsigned int *)&v25, (char **)pszPath);
  v21 = UniqueName;
  v22 = (WCHAR *)pszPath[0];
  if ( UniqueName >= 0 )
  {
    if ( !pszPath[0] )
    {
      v21 = -2147024690;
      goto LABEL_34;
    }
    FileNameW = PathFindFileNameW(pszPath[0]);
    UniqueName = SHStrDupW(FileNameW, ppwsz);
    v21 = UniqueName;
    if ( UniqueName >= 0 )
    {
      if ( v26 && (_DWORD)v25 != 0x7FFFFFFF )
        (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD))(*(_QWORD *)v26 + 40LL))(
          v26,
          (unsigned int)(v25 + 1));
      v21 = 0;
      goto LABEL_34;
    }
    v23 = 3623LL;
  }
  else
  {
    v23 = 3618LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
    (const char *)(unsigned int)UniqueName);
LABEL_34:
  if ( v22 )
    LocalFree(v22);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  return v21;
}
