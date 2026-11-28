/*
 * XREFs of ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180090E94
 * Callers:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x1800918C4 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180090F80 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z @ 0x180090FCC (-GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z.c)
 *     ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180091310 (--$K32GetModuleFileNameExW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 _DontUseDesktopChangeRouter(void)
{
  unsigned int v0; // edi
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rdx
  void *v5; // rbx
  unsigned __int64 v6; // r9
  const unsigned __int16 *v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-50h]
  int v10; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  char *v16; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v0 = 0;
  v10 = 0;
  pv = 0LL;
  ModuleHandleW = GetModuleHandleW(0LL);
  v3 = wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
         v2,
         ModuleHandleW,
         &pv);
  v5 = pv;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1775,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (const char *)(unsigned int)v3,
      v9);
  }
  else
  {
    v12 = 0LL;
    v6 = -1LL;
    v13 = -1;
    v14 = 0LL;
    v15 = -1;
    v16 = 0LL;
    do
      ++v6;
    while ( *((_WORD *)pv + v6) );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)retaddr, v4, (const WCHAR *)pv, v6, v9, &v16) >= 0 )
    {
      CAppPathReader::GetBOOLValue((CAppPathReader *)&v12, v7, &v10);
      v0 = v10;
    }
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v12);
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return v0;
}
