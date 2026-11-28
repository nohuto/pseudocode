/*
 * XREFs of ?release_data_item@?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@XZ @ 0x18027F968
 * Callers:
 *     _lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_::operator() @ 0x1800C81F8 (_lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012C7C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x1802742E4 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings>::release_data_item(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _BYTE *v5; // rbx
  __int64 v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (*a1 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x279,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x27A,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  if ( !a1[160] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x27B,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  a1[160] = 0;
  v5 = a1 + 8;
  Windows::Data::Input::RadialControllerSettings::RadialControllerSettings(a2, (__int64)(a1 + 8));
  *(_QWORD *)(a2 + 120) = *((_QWORD *)v5 + 15);
  v6 = *((_QWORD *)v5 + 16);
  *((_QWORD *)v5 + 16) = 0LL;
  *(_QWORD *)(a2 + 128) = v6;
  *(_BYTE *)(a2 + 136) = v5[136];
  *(_BYTE *)(a2 + 137) = v5[137];
  *(_DWORD *)(a2 + 140) = *((_DWORD *)v5 + 35);
  *(_BYTE *)(a2 + 144) = v5[144];
  return a2;
}
