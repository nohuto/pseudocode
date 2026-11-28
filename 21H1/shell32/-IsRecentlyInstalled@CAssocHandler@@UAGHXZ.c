/*
 * XREFs of ?IsRecentlyInstalled@CAssocHandler@@UAGHXZ @ 0x69AB8A20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CAssocHandler::IsRecentlyInstalled(CAssocHandler *this)
{
  int (__thiscall *v1)(_DWORD, CAssocHandler *, _DWORD, _DWORD *); // esi
  _DWORD *v2; // eax
  const unsigned __int16 *v4; // [esp+0h] [ebp-234h]
  unsigned int *v5; // [esp+4h] [ebp-230h]
  void (__stdcall *v6)(LPVOID); // [esp+10h] [ebp-224h] BYREF
  int pvData; // [esp+14h] [ebp-220h] BYREF
  int v8; // [esp+18h] [ebp-21Ch] BYREF
  HKEY__ Value; // [esp+1Ch] [ebp-218h] BYREF
  int v10; // [esp+230h] [ebp-4h]

  if ( !*((_BYTE *)this + 104) )
  {
    *((_WORD *)this + 52) = 1;
    if ( (*((_DWORD *)this + 3) & 0x210) == 0 )
    {
      v8 = 0;
      v10 = 0;
      v1 = *(int (__thiscall **)(_DWORD, CAssocHandler *, _DWORD, _DWORD *))(*(_DWORD *)this + 16);
      v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v8);
      if ( v1(v1, this, 0, v2) >= 0
        && StringCchPrintfW((va_list)this, (unsigned __int16 *)&Value, 260, L"%s_%s", v8, *((_DWORD *)this + 4)) >= 0
        && (SHRegGetDWORD(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
              HKEY_CURRENT_USER,
              (const WCHAR *)&Value,
              &pvData,
              v4,
              v5) < 0
         || pvData) )
      {
        *((_BYTE *)this + 105) = 1;
      }
      v10 = -1;
      if ( v8 )
      {
        pvData = v8;
        v6 = CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &pvData);
      }
    }
  }
  return *((unsigned __int8 *)this + 105);
}
