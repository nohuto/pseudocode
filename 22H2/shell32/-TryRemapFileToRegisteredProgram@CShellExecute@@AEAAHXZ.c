/*
 * XREFs of ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180102974
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x180102844 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180090F80 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x1800B73AC (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180102A98 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     PathResolve @ 0x180102B80 (PathResolve.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::TryRemapFileToRegisteredProgram(CShellExecute *this)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // rdi
  void **v3; // r14
  const WCHAR *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+48h] [rbp-B8h]
  char *v16; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = 0;
  v12 = 0LL;
  v2 = -1LL;
  v13 = -1;
  v14 = 0LL;
  v15 = -1;
  v16 = 0LL;
  v3 = (void **)((char *)this + 248);
  v4 = &pszStart;
  if ( *((_QWORD *)this + 31) )
    v4 = (const WCHAR *)*v3;
  if ( PathFindFileNameW(v4) == v4 )
  {
    do
      ++v2;
    while ( v4[v2] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, v4, v2, v11, &v16) >= 0
      && CAppPathReader::PathToAppPath((CAppPathReader *)&v12, pszPath, v7)
      && PathResolve(pszPath, 0LL, 3u)
      && !PathIsDirectoryW(pszPath)
      && (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                v3,
                (char *)pszPath,
                v8,
                v9) >= 0 )
    {
      v1 = 1;
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v12);
  return v1;
}
