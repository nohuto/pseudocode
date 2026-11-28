/*
 * XREFs of ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x69965CD2
 * Callers:
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x69965B2F (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 *     ??R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ @ 0x6999052E (--R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryCheckAndOpenRestrictionKey@@YGJPAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG3PAPAU1@@Z @ 0x69965E21 (-TryCheckAndOpenRestrictionKey@@YGJPAUHKEY__@@W4NamespaceRestrictionKeyArea@@W4NamespaceRestrict.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x69A1E72D (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 */

void *__fastcall TryGetRestrictionAccessHKEYWorker(
        int a1,
        int a2,
        int a3,
        LSTATUS (__stdcall *a4)(HKEY hKey),
        _DWORD *a5)
{
  _DWORD *v6; // ebx
  int v7; // eax
  int v8; // ecx
  void *v9; // esi
  _DWORD *v10; // ebx
  int v11; // eax
  _DWORD *v12; // edi
  int v13; // ecx
  unsigned int v15; // [esp+0h] [ebp-58h]
  const char *v16; // [esp+4h] [ebp-54h]
  int v17; // [esp+8h] [ebp-50h]
  _BYTE v18[4]; // [esp+10h] [ebp-48h] BYREF
  DWORD LastError; // [esp+14h] [ebp-44h]
  _DWORD *v20; // [esp+18h] [ebp-40h]
  LSTATUS (__stdcall *v21)(HKEY); // [esp+1Ch] [ebp-3Ch] BYREF
  _DWORD *v22; // [esp+20h] [ebp-38h]
  int v23; // [esp+24h] [ebp-34h] BYREF
  char v24; // [esp+28h] [ebp-30h]
  _DWORD *v25; // [esp+2Ch] [ebp-2Ch]
  int v26; // [esp+30h] [ebp-28h] BYREF
  char v27; // [esp+34h] [ebp-24h]
  LSTATUS (__stdcall *v28)(HKEY); // [esp+38h] [ebp-20h] BYREF
  int v29; // [esp+3Ch] [ebp-1Ch] BYREF
  int v30; // [esp+40h] [ebp-18h] BYREF
  _DWORD v31[4]; // [esp+44h] [ebp-14h] BYREF
  int v32; // [esp+54h] [ebp-4h]

  v30 = a2;
  v6 = a5;
  v28 = a4;
  v20 = a5;
  *a5 = 0;
  v31[0] = 0;
  v32 = 1;
  v26 = 0;
  v25 = v31;
  v27 = 1;
  v7 = TryCheckAndOpenRestrictionKey(-2147483646, a1, a2, a4, a4, &v26);
  LOBYTE(v32) = 0;
  v9 = (void *)v7;
  if ( v27 )
  {
    v10 = v25;
    if ( *v25 )
    {
      v29 = *v25;
      v18[0] = 0;
      LastError = GetLastError();
      v21 = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &v29);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v18);
    }
    *v10 = v26;
    v6 = v20;
  }
  if ( (int)v9 < 0 )
    goto LABEL_14;
  v11 = v31[0];
  if ( v31[0] )
    goto LABEL_16;
  if ( !a1 || a1 == -1 )
  {
    v31[0] = 0;
    v23 = 0;
    v22 = v31;
    v24 = 1;
    LOBYTE(v32) = 2;
    v9 = (void *)TryCheckAndOpenRestrictionKey(-2147483647, a1, v30, v8, v28, &v23);
    if ( v24 )
    {
      v12 = v22;
      if ( *v22 )
        wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset();
      *v12 = v23;
    }
    if ( (int)v9 < 0 )
    {
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v9,
        v15,
        v16,
        v17);
      v11 = v31[0];
      goto LABEL_18;
    }
    v11 = v31[0];
    if ( v31[0] )
    {
LABEL_16:
      v13 = v11;
      v11 = 0;
      v31[0] = 0;
      *v6 = v13;
    }
  }
  v9 = 0;
LABEL_18:
  v32 = -1;
  if ( v11 )
  {
    v30 = v11;
    v28 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v30);
  }
  return v9;
}
