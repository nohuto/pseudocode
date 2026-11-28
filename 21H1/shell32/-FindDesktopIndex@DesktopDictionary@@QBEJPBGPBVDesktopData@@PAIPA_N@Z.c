/*
 * XREFs of ?FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z @ 0x6993409D
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994E7B0 (-Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z @ 0x6994E9CC (-ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994EF77 (-RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall DesktopDictionary::FindDesktopIndex(
        DesktopDictionary *this,
        const unsigned __int16 *a2,
        const struct DesktopData *a3,
        unsigned int *a4,
        bool *a5)
{
  int v6; // esi
  const struct DesktopData *v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-40h]
  const char *v10; // [esp+4h] [ebp-3Ch]
  int v11; // [esp+8h] [ebp-38h]
  void (__stdcall *v12)(LPVOID); // [esp+14h] [ebp-2Ch] BYREF
  void (__stdcall *v13)(LPVOID); // [esp+18h] [ebp-28h] BYREF
  void (__stdcall *v14)(LPVOID); // [esp+1Ch] [ebp-24h] BYREF
  LPCWSTR v15; // [esp+20h] [ebp-20h] BYREF
  WCHAR *v16; // [esp+24h] [ebp-1Ch] BYREF
  LPCWSTR lpString2; // [esp+28h] [ebp-18h] BYREF
  LPCWSTR lpString1[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v19; // [esp+3Ch] [ebp-4h]

  v6 = 0;
  lpString2 = a2;
  v16 = (WCHAR *)a4;
  v14 = (void (__stdcall *)(LPVOID))a5;
  *a5 = 0;
  if ( !*((_DWORD *)this + 9) )
    return 0;
  while ( 1 )
  {
    v7 = *(const struct DesktopData **)(*((_DWORD *)this + 8) + 4 * v6);
    if ( a3 == v7 || !*((_DWORD *)v7 + 6) )
      goto LABEL_8;
    DesktopData::GetDesktopKey(lpString1);
    v19 = 0;
    if ( !lpString1[0] )
      break;
    if ( !lstrcmpW(lpString1[0], lpString2) )
    {
      *(_BYTE *)v14 = 1;
      v19 = -1;
      *(_DWORD *)v16 = v6;
      if ( lpString1[0] )
      {
        v16 = (WCHAR *)lpString1[0];
        v14 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v16);
      }
      return 0;
    }
    v19 = -1;
    if ( lpString1[0] )
    {
      v15 = lpString1[0];
      v13 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v15);
    }
LABEL_8:
    if ( (unsigned int)++v6 >= *((_DWORD *)this + 9) )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (void *)0x8007000E,
    v9,
    v10,
    v11);
  v19 = -1;
  if ( lpString1[0] )
  {
    lpString2 = lpString1[0];
    v12 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v12, &lpString2);
  }
  return -2147024882;
}
