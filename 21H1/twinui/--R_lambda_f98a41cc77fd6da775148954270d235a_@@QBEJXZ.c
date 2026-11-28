/*
 * XREFs of ??R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ @ 0x1014606B
 * Callers:
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x102141B8 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-R.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x10339CCE (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

void *__thiscall _lambda_f98a41cc77fd6da775148954270d235a_::operator()(_DWORD **this)
{
  int RestrictionAccessHKEYWorker; // eax
  void *v3; // edi
  int v5; // eax
  void *v6; // esi
  unsigned int v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+8h] [ebp-2Ch]
  _DWORD *v10; // [esp+10h] [ebp-24h] BYREF
  int v11; // [esp+14h] [ebp-20h] BYREF
  char v12; // [esp+18h] [ebp-1Ch]
  _DWORD *v13; // [esp+1Ch] [ebp-18h] BYREF
  int v14; // [esp+20h] [ebp-14h] BYREF
  char v15; // [esp+24h] [ebp-10h]
  int v16; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v13 = this[2];
  v14 = 0;
  v15 = 1;
  v16 = 0;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(1, **this, 0, *this[1], &v14);
  v16 = -1;
  v3 = (void *)RestrictionAccessHKEYWorker;
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&v13);
  if ( (int)v3 >= 0 )
  {
    if ( !*this[2] )
      return 0;
    v10 = this[3];
    v11 = 0;
    v12 = 1;
    v16 = 1;
    v5 = TryGetRestrictionAccessHKEYWorker(2, **this, 0, *this[1], &v11);
    v16 = -1;
    v6 = (void *)v5;
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&v10);
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        236,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v6,
        v7,
        v8,
        v9);
      return v6;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      226,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v3,
      v7,
      v8,
      v9);
    return v3;
  }
}
