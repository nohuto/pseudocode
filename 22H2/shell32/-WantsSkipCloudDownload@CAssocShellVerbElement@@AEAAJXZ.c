/*
 * XREFs of ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180248DB4
 * Callers:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180004530 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004B70 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180013E60 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180090F80 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x1801FE2B8 (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x18024B00C (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x18024B6D0 (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 *     ?WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QEAAJPEA_N@Z @ 0x18024BDC8 (-WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QEAAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAssocShellVerbElement::WantsSkipCloudDownload(CAssocShellVerbElement *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  int v5; // eax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, LPVOID *); // rbx
  int v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, LPVOID *); // rbx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-29h]
  bool v18; // [rsp+30h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-11h] BYREF
  LPVOID v20; // [rsp+40h] [rbp-9h] BYREF
  LPVOID v21; // [rsp+48h] [rbp-1h] BYREF
  __int128 v22; // [rsp+50h] [rbp+7h] BYREF
  __int64 v23; // [rsp+60h] [rbp+17h] BYREF
  int v24; // [rsp+68h] [rbp+1Fh]
  __int64 v25; // [rsp+70h] [rbp+27h]
  int v26; // [rsp+78h] [rbp+2Fh]
  char *v27; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v21 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v21,
    0LL);
  if ( (int)CAssocShellVerbElement::QueryString((__int64)this + 8, 33619975, 0LL, (PCWSTR *)&v21) >= 0 )
  {
    v23 = 0LL;
    v4 = -1LL;
    v24 = -1;
    v25 = 0LL;
    v26 = -1;
    v27 = 0LL;
    do
      ++v4;
    while ( *((_WORD *)v21 + v4) );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v3, v2, (const WCHAR *)v21, v4, v17, &v27);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)CAppPathReader::DoesValueExist((CAppPathReader *)&v23, L"SkipCloudDownload") )
      {
        CAppPathReader::~CAppPathReader((CAppPathReader *)&v23);
        v8 = 0;
        goto LABEL_28;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2999LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v5);
    }
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v23);
  }
  v20 = 0LL;
  v6 = *((_QWORD *)this + 5);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)(v6 + 8) + 24LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v20,
    0LL);
  v8 = v7(v6 + 8, 458756LL, 0LL, &v20);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v9 = *((_QWORD *)this + 5);
    v10 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)(v9 + 32) + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v11 = v10(v9 + 32, &pv);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBC5,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_24;
    }
    if ( v20 && IsFileExtension((const unsigned __int16 *)pv) )
    {
      v22 = 0LL;
      v14 = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v22, v12, v13);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 3018LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)v14);
LABEL_21:
        StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v22);
        goto LABEL_24;
      }
      v14 = StateRepositoryFileTypeAssocReader::WantsSkipCloudDownload((StateRepositoryFileTypeAssocReader *)&v22, &v18);
      v8 = v14;
      if ( v14 < 0 )
      {
        v15 = 3020LL;
        goto LABEL_18;
      }
      if ( v18 )
      {
        v8 = 0;
        goto LABEL_21;
      }
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v22);
    }
    v8 = -2147023728;
LABEL_24:
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( v20 )
    CoTaskMemFree(v20);
LABEL_28:
  if ( v21 )
    CoTaskMemFree(v21);
  return (unsigned int)v8;
}
