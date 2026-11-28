/*
 * XREFs of ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QAE?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x102A07EF
 * Callers:
 *     _lambda_894e28651ae326cab7a41a58096d0f99_::operator() @ 0x10299A10 (_lambda_894e28651ae326cab7a41a58096d0f99_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10298045 (--0RadialControllerSettings@Input@Data@Windows@@QAE@$$QAU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerSettings *__thiscall wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(
        char *this,
        Windows::Data::Input::RadialControllerSettings *a2)
{
  int v2; // eax
  void *v3; // esi
  char *v4; // esi
  int v5; // eax
  void *v7; // [esp+0h] [ebp-20h]
  unsigned int v8; // [esp+4h] [ebp-1Ch]
  const char *v9; // [esp+8h] [ebp-18h]
  void *retaddr; // [esp+24h] [ebp+4h]

  v2 = *(_DWORD *)this;
  v3 = retaddr;
  if ( (*(_DWORD *)this & 2) != 0 )
  {
LABEL_2:
    wil::details::in1diag3::_FailFast_Unexpected(
      v3,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      v7,
      v8,
      v9);
    goto LABEL_3;
  }
  while ( 1 )
  {
LABEL_3:
    v3 = retaddr;
    if ( ((unsigned int)&_ImageBase & v2) != 0 )
      goto LABEL_2;
    if ( this[88] )
      break;
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      v7,
      v8,
      v9);
  }
  v4 = this + 8;
  this[88] = 0;
  Windows::Data::Input::RadialControllerSettings::RadialControllerSettings(a2, (_DWORD *)this + 2);
  *((_DWORD *)a2 + 16) = *((_DWORD *)v4 + 16);
  *((_DWORD *)a2 + 17) = *((_DWORD *)v4 + 17);
  v5 = *((_DWORD *)v4 + 18);
  *((_DWORD *)v4 + 18) = 0;
  *((_DWORD *)a2 + 18) = v5;
  *((_BYTE *)a2 + 76) = v4[76];
  *((_BYTE *)a2 + 77) = v4[77];
  *((_BYTE *)a2 + 78) = v4[78];
  return a2;
}
