/*
 * XREFs of ?GetActionAndProvider@CAutoplayHandler@@UAGJPAPAG@Z @ 0x69B4E290
 * Callers:
 *     <none>
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CAutoplayHandler::GetActionAndProvider(CAutoplayHandler *this, unsigned __int16 **a2)
{
  const WCHAR *v2; // esi
  WCHAR *v3; // eax
  int v4; // esi
  unsigned int v5; // kr00_4
  _WORD *v6; // ecx
  HLOCAL (__stdcall *v9)(HLOCAL); // [esp+10h] [ebp-1Ch] BYREF
  const unsigned __int16 *v10; // [esp+14h] [ebp-18h] BYREF
  const unsigned __int16 *v11; // [esp+18h] [ebp-14h] BYREF
  int v12; // [esp+28h] [ebp-4h]

  *a2 = 0;
  v2 = (const WCHAR *)*((_DWORD *)this + 3);
  if ( *((_DWORD *)this + 4) )
  {
    v11 = 0;
    v12 = 0;
    v3 = (WCHAR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v11);
    v4 = SHFormatResMessageArgAlloc((int)g_hinst, 17430, v3, (int)v2);
    if ( v4 >= 0 )
    {
      v5 = wcslen(v11);
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v11, v5, v5, (char **)a2);
    }
    v12 = -1;
    if ( v11 )
    {
      v10 = v11;
      v9 = LocalFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
    }
  }
  else
  {
    v6 = (_WORD *)*((_DWORD *)this + 3);
    while ( *v6++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(v2, v6 - (v2 + 1), v6 - (v2 + 1), (char **)a2);
  }
  return v4;
}
