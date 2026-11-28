/*
 * XREFs of _HashAssociation @ 0x69923FFE
 * Callers:
 *     _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB (_QueryUserAssocAndVerifyHash@16.c)
 * Callees:
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ?HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z @ 0x699241E7 (-HashAssociation@@YGJPBG00ABU_SYSTEMTIME@@PAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

signed int __fastcall HashAssociation(int a1, unsigned __int16 *a2, SYSTEMTIME *a3, unsigned __int16 *a4)
{
  LPWSTR *v4; // eax
  int v5; // ecx
  signed int v6; // esi
  const struct _SYSTEMTIME *v8; // [esp+0h] [ebp-30h]
  unsigned __int16 **v9; // [esp+4h] [ebp-2Ch]
  SYSTEMTIME *lpSystemTime; // [esp+14h] [ebp-1Ch] BYREF
  unsigned __int16 *v11; // [esp+18h] [ebp-18h] BYREF
  unsigned __int16 *v12; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v11 = a2;
  lpSystemTime = a3;
  *(_DWORD *)a4 = 0;
  v12 = 0;
  v13 = 1;
  v4 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
  *v4 = 0;
  v6 = SHGetUserSid(v5, v4);
  if ( v6 >= 0 )
    v6 = HashAssociation(v11, lpSystemTime, a4, v8, v9);
  v13 = 2;
  if ( v12 )
  {
    v11 = v12;
    lpSystemTime = (SYSTEMTIME *)LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&lpSystemTime, &v11);
  }
  return v6;
}
