/*
 * XREFs of ?ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z @ 0x699229BE
 * Callers:
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 *     ?_StampIcons@@YGXIPAPAUHICON__@@@Z @ 0x69A74256 (-_StampIcons@@YGXIPAPAUHICON__@@@Z.c)
 *     _SHELL32_StampIconForFile@12 @ 0x69AD4BB0 (_SHELL32_StampIconForFile@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1?DestroyIcon@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHICON__@@XZ @ 0x69990257 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1-DestroyIcon@@.c)
 *     _SHStampIcon@16 @ 0x69AA669F (_SHStampIcon@16.c)
 */

void *__userpurge ApplyIconStamp@<eax>(
        int a1@<edx>,
        BOOL (__stdcall *a2)(HICON hIcon)@<ecx>,
        HICON a3,
        unsigned int a4,
        HICON *a5)
{
  HICON v5; // esi
  int v6; // edi
  HICON v7; // edx
  __int16 *v8; // ecx
  int v9; // eax
  void *v10; // eax
  void *v11; // edi
  unsigned int v13; // [esp+0h] [ebp-48h]
  const char *v14; // [esp+4h] [ebp-44h]
  int v15; // [esp+8h] [ebp-40h]
  HICON StackCookie; // [esp+Ch] [ebp-3Ch] BYREF
  BOOL (__stdcall *StackCookie_4)(HICON); // [esp+10h] [ebp-38h] BYREF
  int v18; // [esp+14h] [ebp-34h]
  int v19; // [esp+18h] [ebp-30h]
  HICON v20; // [esp+1Ch] [ebp-2Ch] BYREF
  int v21; // [esp+20h] [ebp-28h] BYREF
  __int16 v22; // [esp+24h] [ebp-24h] BYREF
  int v23; // [esp+28h] [ebp-20h]
  __int16 v24; // [esp+2Ch] [ebp-1Ch]
  int v25; // [esp+30h] [ebp-18h]
  __int16 v26; // [esp+34h] [ebp-14h]
  int v27; // [esp+38h] [ebp-10h]
  __int16 v28; // [esp+3Ch] [ebp-Ch]
  int v29; // [esp+40h] [ebp-8h]
  int v30; // [esp+44h] [ebp-4h] BYREF

  v19 = a1;
  StackCookie_4 = a2;
  v20 = a3;
  v5 = 0;
  *(_DWORD *)a3 = 0;
  v22 = 32;
  v24 = 256;
  v18 = 1024;
  v26 = 1024;
  v28 = 512;
  v23 = 77;
  v25 = 178;
  v27 = 180;
  v29 = 179;
  if ( (int)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v21) >= 0 )
  {
    v6 = v21;
  }
  else
  {
    v6 = 0;
    v21 = 0;
  }
  v7 = 0;
  v8 = &v22;
  StackCookie = 0;
  while ( (unsigned __int16)*(_DWORD *)v8 == (_WORD)v18 && v6 != 1
       || ((unsigned __int16)*(_DWORD *)v8 & (unsigned __int16)v19) == 0 )
  {
    v8 += 4;
    if ( v8 == (__int16 *)&v30 )
      goto LABEL_13;
  }
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__stdcall *)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned int,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::put(&StackCookie);
  v10 = (void *)SHStampIcon((HICON)StackCookie_4, 0, v9);
  v11 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp", v10, v13, v14, v15);
    v5 = StackCookie;
    goto LABEL_14;
  }
  v7 = StackCookie;
LABEL_13:
  v11 = 0;
  StackCookie = 0;
  *(_DWORD *)v20 = v7;
LABEL_14:
  if ( v5 )
  {
    StackCookie_4 = DestroyIcon;
    v20 = v5;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie_4, &v20);
  }
  return v11;
}
