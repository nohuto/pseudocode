/*
 * XREFs of ?_DontUseDesktopChangeRouter@@YGHXZ @ 0x698FA83A
 * Callers:
 *     ?_GetDesktop@@YGPAUHWND__@@XZ @ 0x698FA7D9 (-_GetDesktop@@YGPAUHWND__@@XZ.c)
 * Callees:
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     ?GetBOOLValue@CAppPathReader@@QAEJPBGPAH@Z @ 0x698FA94E (-GetBOOLValue@CAppPathReader@@QAEJPBGPAH@Z.c)
 *     ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YGJPAXPAUHINSTANCE__@@AAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x698FAC6A (--$K32GetModuleFileNameExW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-C.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall _DontUseDesktopChangeRouter()
{
  void *v0; // eax
  const unsigned __int16 *v1; // esi
  unsigned int v2; // kr00_4
  const unsigned __int16 *v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-48h]
  const char *v6; // [esp+4h] [ebp-44h]
  int v7; // [esp+8h] [ebp-40h]
  void (__stdcall *v8)(LPVOID); // [esp+14h] [ebp-34h] BYREF
  unsigned __int16 v9[2]; // [esp+18h] [ebp-30h] BYREF
  const unsigned __int16 *v10; // [esp+1Ch] [ebp-2Ch] BYREF
  _DWORD v11[4]; // [esp+20h] [ebp-28h] BYREF
  int v12; // [esp+30h] [ebp-18h] BYREF
  const unsigned __int16 *v13; // [esp+34h] [ebp-14h] BYREF
  int v14; // [esp+44h] [ebp-4h]

  *(_DWORD *)v9 = 0;
  v13 = 0;
  v14 = 0;
  GetModuleHandleW(0);
  v0 = (void *)wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(&v13);
  v1 = v13;
  if ( (int)v0 >= 0 )
  {
    v11[1] = -1;
    v11[3] = -1;
    v11[0] = 0;
    v11[2] = 0;
    v12 = 0;
    LOBYTE(v14) = 1;
    v2 = wcslen(v13);
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v2, v2, &v12) >= 0 )
      CAppPathReader::GetBOOLValue((CAppPathReader *)v11, v3, v9);
    CAppPathReader::~CAppPathReader((CAppPathReader *)v11);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      v0,
      v5,
      v6,
      v7);
  }
  v14 = -1;
  if ( v1 )
  {
    v10 = v1;
    v8 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v10);
  }
  return *(_DWORD *)v9;
}
