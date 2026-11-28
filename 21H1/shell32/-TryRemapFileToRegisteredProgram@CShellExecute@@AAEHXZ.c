/*
 * XREFs of ?TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ @ 0x699750E1
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x69974580 (-QualifyFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     ?PathToAppPath@CAppPathReader@@QAEHPAGK@Z @ 0x698FA993 (-PathToAppPath@CAppPathReader@@QAEHPAGK@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z @ 0x6990510F (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CShellExecute::TryRemapFileToRegisteredProgram(CShellExecute *this)
{
  int v1; // esi
  int *v2; // ebx
  const unsigned __int16 *v3; // edi
  unsigned int v4; // kr00_4
  unsigned int v5; // ecx
  _DWORD v7[4]; // [esp+10h] [ebp-230h] BYREF
  char *v8; // [esp+20h] [ebp-220h] BYREF
  WCHAR pszPath[268]; // [esp+24h] [ebp-21Ch] BYREF
  int v10; // [esp+23Ch] [ebp-4h]

  v7[1] = -1;
  v1 = 0;
  v7[3] = -1;
  v7[0] = 0;
  v7[2] = 0;
  v8 = 0;
  v2 = (int *)((char *)this + 148);
  v10 = 0;
  v3 = (const unsigned __int16 *)*((_DWORD *)this + 37);
  if ( !v3 )
    v3 = &pszSubIdList;
  if ( PathFindFileNameW(v3) == v3 )
  {
    v4 = wcslen(v3);
    if ( _AllocStringWorker<CTCoAllocPolicy>(v3, v4, v4, &v8) >= 0
      && CAppPathReader::PathToAppPath((CAppPathReader *)v7, pszPath, v5)
      && PathResolve(pszPath, 0, 3u)
      && !PathIsDirectoryW(pszPath)
      && wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
           v2,
           (int)pszPath) >= 0 )
    {
      v1 = 1;
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)v7);
  return v1;
}
