/*
 * XREFs of ?LowercaseHashItem@@YGPBGP6GPBGPAPAU_HashTable@@PBG@Z01@Z @ 0x6991F8AA
 * Callers:
 *     ?AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z @ 0x6991BB92 (-AddToIconTable@CIconCache@@QAEJPAVCNonFileTable@@PBGHIH@Z.c)
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     _SHELL32_LookupFrontIconIndex@12 @ 0x6991EB90 (_SHELL32_LookupFrontIconIndex@12.c)
 *     ?RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z @ 0x699671C3 (-RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FindHashItem@8 @ 0x699205F0 (_FindHashItem@8.c)
 *     _AddHashItem@8 @ 0x69920610 (_AddHashItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const unsigned __int16 *__userpurge LowercaseHashItem@<eax>(
        int a1@<edx>,
        _DWORD (__stdcall *a2)(_DWORD, _DWORD)@<ecx>,
        const WCHAR *pszPath,
        struct _HashTable **a4,
        const unsigned __int16 *a5)
{
  const WCHAR *FileNameW; // eax
  int v8; // esi
  int v11; // [esp-8h] [ebp-224h]
  WCHAR *v12; // [esp-4h] [ebp-220h]
  WCHAR DestStr[260]; // [esp+10h] [ebp-20Ch] BYREF

  FileNameW = PathFindFileNameW(pszPath);
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v12 = (WCHAR *)L"shell32.dll";
    v11 = a1;
    if ( a2 == AddHashItem )
      return (const unsigned __int16 *)AddHashItem(v11, v12);
    return (const unsigned __int16 *)((int (__thiscall *)(_DWORD (__stdcall *)(_DWORD, _DWORD), int, WCHAR *))a2)(
                                       a2,
                                       v11,
                                       v12);
  }
  v8 = 0;
  if ( LCMapStringW(0x400u, 0x100u, pszPath, wcslen(pszPath) + 1, DestStr, 260) )
  {
    v12 = DestStr;
    v11 = a1;
    if ( a2 == AddHashItem )
      return (const unsigned __int16 *)AddHashItem(v11, v12);
    if ( a2 == FindHashItem )
      return (const unsigned __int16 *)FindHashItem(a1, DestStr);
    return (const unsigned __int16 *)((int (__thiscall *)(_DWORD (__stdcall *)(_DWORD, _DWORD), int, WCHAR *))a2)(
                                       a2,
                                       v11,
                                       v12);
  }
  return (const unsigned __int16 *)v8;
}
