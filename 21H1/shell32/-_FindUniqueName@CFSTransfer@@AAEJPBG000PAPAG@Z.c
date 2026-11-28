/*
 * XREFs of ?_FindUniqueName@CFSTransfer@@AAEJPBG000PAPAG@Z @ 0x69C17AB1
 * Callers:
 *     ?FindUniqueName@CFSTransfer@@UAGJPBG00PAPAG@Z @ 0x69C13CE0 (-FindUniqueName@CFSTransfer@@UAGJPBG00PAPAG@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AAE_NXZ @ 0x69C1939A (-_MakeUniqueDestName@CFSTransfer@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _GetStartIndexFromUniqueNameTemplate@8 @ 0x69A7D613 (_GetStartIndexFromUniqueNameTemplate@8.c)
 *     _TryMakeUniqueName@24 @ 0x69A7E18A (_TryMakeUniqueName@24.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AAEJPAPAUIFSTransferCache@@@Z @ 0x69C17E4D (-_GetFSTransferCache@CFSTransfer@@AAEJPAPAUIFSTransferCache@@@Z.c)
 */

int __thiscall CFSTransfer::_FindUniqueName(
        CFSTransfer *this,
        unsigned __int16 *a2,
        unsigned __int16 *pszStart,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  unsigned int v6; // ecx
  unsigned __int16 *v7; // edx
  __int16 v8; // ax
  unsigned __int16 *v9; // esi
  int v10; // edx
  __int16 v11; // ax
  int v12; // eax
  unsigned __int16 *v13; // edx
  unsigned int v14; // ebx
  __int16 v15; // ax
  int v16; // ecx
  unsigned __int16 *v17; // edx
  unsigned int v18; // ecx
  __int16 v19; // ax
  void *StartIndexFromUniqueNameTemplate; // eax
  int UniqueName; // esi
  _DWORD *v22; // eax
  LPWSTR *v23; // eax
  const WCHAR *FileNameW; // eax
  const unsigned __int16 *v26; // [esp+0h] [ebp-48Ch]
  unsigned int v27; // [esp+0h] [ebp-48Ch]
  unsigned int v28; // [esp+4h] [ebp-488h]
  const unsigned __int16 *v29; // [esp+4h] [ebp-488h]
  int v30; // [esp+8h] [ebp-484h]
  unsigned __int16 *v32; // [esp+14h] [ebp-478h] BYREF
  int v33; // [esp+18h] [ebp-474h]
  LPWSTR *ppwsz; // [esp+1Ch] [ebp-470h] BYREF
  LPCWSTR pszPath; // [esp+20h] [ebp-46Ch] BYREF
  struct IFSTransferCache *v36; // [esp+24h] [ebp-468h] BYREF
  int v37; // [esp+28h] [ebp-464h] BYREF
  char v38[520]; // [esp+2Ch] [ebp-460h] BYREF
  unsigned __int16 v39[260]; // [esp+234h] [ebp-258h] BYREF
  WCHAR Buffer[38]; // [esp+43Ch] [ebp-50h] BYREF
  int v41; // [esp+488h] [ebp-4h]

  ppwsz = a6;
  *a6 = 0;
  v32 = a2;
  v33 = 0;
  if ( LoadStringW(g_hinst, 0x10E1u, Buffer, 32) )
    v6 = wcslen(Buffer);
  else
    v6 = 3;
  v7 = a5;
  do
    v8 = *v7++;
  while ( v8 != (_WORD)v33 );
  v9 = a2;
  v10 = v7 - (a5 + 1);
  do
    v11 = *v9++;
  while ( v11 != (_WORD)v33 );
  v12 = v9 - (a2 + 1) + v10;
  v13 = a4;
  v14 = v12 + v6 + 5;
  do
    v15 = *v13++;
  while ( v15 != (_WORD)v33 );
  v16 = 260 - (v13 - (a4 + 1));
  v17 = pszStart;
  v18 = v16 - v14;
  do
    v19 = *v17++;
  while ( v19 != (_WORD)v33 );
  if ( v18 >= v17 - (pszStart + 1) )
    v18 = wcslen(pszStart);
  StringCchCopyNW(pszStart, v18, v26, v28);
  StringCchPrintfW((va_list)pszStart, v39, 260, a5, v38);
  if ( a4 )
    StringCchCatW(260, v39, a4, v27, v29);
  StartIndexFromUniqueNameTemplate = (void *)GetStartIndexFromUniqueNameTemplate(pszStart, &v37);
  UniqueName = (int)StartIndexFromUniqueNameTemplate;
  if ( (int)StartIndexFromUniqueNameTemplate < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      StartIndexFromUniqueNameTemplate,
      v27,
      (const char *)v29,
      v30);
    return UniqueName;
  }
  ++v37;
  v36 = 0;
  v41 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
  if ( CFSTransfer::_GetFSTransferCache(this, &v36) >= 0 )
    (*(void (__thiscall **)(_DWORD, struct IFSTransferCache *, _DWORD, int, int *))(*(_DWORD *)v36 + 16))(
      *(_DWORD *)(*(_DWORD *)v36 + 16),
      v36,
      *((_DWORD *)this + 38),
      v37,
      &v37);
  pszPath = 0;
  LOBYTE(v41) = 1;
  v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszPath);
  UniqueName = TryMakeUniqueName(v32, pszStart, v39, v37, &v37, v22);
  if ( UniqueName < 0 )
    goto LABEL_23;
  v23 = (LPWSTR *)pszPath;
  if ( !pszPath )
  {
    UniqueName = -2147024690;
    goto LABEL_30;
  }
  FileNameW = PathFindFileNameW(pszPath);
  UniqueName = SHStrDupW(FileNameW, ppwsz);
  if ( UniqueName >= 0 )
  {
    if ( v36 && v37 != 0x7FFFFFFF )
      (*(void (__thiscall **)(_DWORD, struct IFSTransferCache *, int))(*(_DWORD *)v36 + 20))(
        *(_DWORD *)(*(_DWORD *)v36 + 20),
        v36,
        v37 + 1);
    UniqueName = 0;
  }
  else
  {
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (void *)UniqueName,
      v27,
      (const char *)v29,
      v30);
  }
  v23 = (LPWSTR *)pszPath;
LABEL_30:
  LOBYTE(v41) = 0;
  if ( v23 )
  {
    v32 = (unsigned __int16 *)LocalFree;
    ppwsz = v23;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &ppwsz);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v36);
  return UniqueName;
}
