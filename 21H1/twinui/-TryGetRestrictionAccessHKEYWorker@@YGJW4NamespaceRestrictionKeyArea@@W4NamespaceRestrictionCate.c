/*
 * XREFs of ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x10339CCE
 * Callers:
 *     ??R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ @ 0x1014606B (--R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ.c)
 *     ?GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z @ 0x103306CF (-GetAllowedOverrideFolderParsingName@@YGJQBGPAPAG@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x10339B2A (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x101C8AA3 (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 *     ?TryCheckAndOpenRestrictionKey@@YGJPAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG3PAPAU1@@Z @ 0x10339A15 (-TryCheckAndOpenRestrictionKey@@YGJPAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrict.c)
 */

void *__fastcall TryGetRestrictionAccessHKEYWorker(int a1, int a2, const WCHAR *a3, const WCHAR *a4, _DWORD *a5)
{
  int v5; // esi
  void *v7; // eax
  void *v8; // edi
  DWORD LastError; // esi
  int v10; // edx
  void *v11; // eax
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-48h]
  const char *v15; // [esp+4h] [ebp-44h]
  int v16; // [esp+8h] [ebp-40h]
  HKEY v17; // [esp+14h] [ebp-34h] BYREF
  char v18; // [esp+18h] [ebp-30h]
  void **v19; // [esp+1Ch] [ebp-2Ch]
  HKEY v20; // [esp+20h] [ebp-28h] BYREF
  char v21; // [esp+24h] [ebp-24h]
  LSTATUS (__stdcall *v22)(HKEY); // [esp+28h] [ebp-20h] BYREF
  int v23; // [esp+2Ch] [ebp-1Ch] BYREF
  LSTATUS (__stdcall *v24)(HKEY); // [esp+30h] [ebp-18h] BYREF
  void *v25; // [esp+34h] [ebp-14h] BYREF
  void *v26; // [esp+38h] [ebp-10h] BYREF
  int v27; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  v5 = a2;
  v23 = a2;
  *a5 = 0;
  v26 = 0;
  v27 = 2;
  v19 = &v26;
  v20 = 0;
  v21 = 1;
  v7 = TryCheckAndOpenRestrictionKey(HKEY_LOCAL_MACHINE, a1, a2, a3, a4, &v20);
  LOBYTE(v27) = 1;
  v8 = v7;
  if ( v21 )
  {
    if ( *v19 )
    {
      v25 = *v19;
      LastError = GetLastError();
      v24 = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v24, &v25);
      SetLastError(LastError);
      v5 = v23;
    }
    *v19 = v20;
  }
  if ( (int)v8 < 0 )
  {
    v10 = 181;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v8,
      v14,
      v15,
      v16);
    goto LABEL_20;
  }
  v11 = v26;
  if ( v26 )
    goto LABEL_18;
  if ( !a1 || a1 == -1 )
  {
    v26 = 0;
    v17 = 0;
    v18 = 1;
    LOBYTE(v27) = 3;
    v12 = TryCheckAndOpenRestrictionKey(HKEY_CURRENT_USER, a1, v5, a3, a4, &v17);
    LOBYTE(v27) = 1;
    v8 = v12;
    if ( v18 )
    {
      if ( v26 )
        wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset(v26);
      v26 = v17;
    }
    if ( (int)v8 < 0 )
    {
      v10 = 195;
      goto LABEL_16;
    }
    v11 = v26;
    if ( v26 )
    {
LABEL_18:
      v26 = 0;
      *a5 = v11;
    }
  }
  v8 = 0;
LABEL_20:
  v27 = 4;
  if ( v26 )
  {
    v23 = (int)v26;
    v22 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v23);
  }
  return v8;
}
