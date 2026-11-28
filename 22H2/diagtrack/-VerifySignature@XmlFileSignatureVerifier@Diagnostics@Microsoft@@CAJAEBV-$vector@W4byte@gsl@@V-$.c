/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x18012AE58
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800DF298 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007ED60 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z @ 0x180117F94 (--$invoke@P6AHPEAX@ZAEAPEAX@wistd@@YAH$$QEAP6AHPEAX@ZAEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CertCloseStoreNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012AE38 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CertCloseStoreNoParam@details@wil@@YAX0@.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x18012B4B0 (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CRY.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x18012B5E0 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18012B5EC (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x18012B600 (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012B780 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ @ 0x18012B8B0 (--1-$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ.c)
 *     ?CertCloseStoreNoParam@details@wil@@YAXPEAX@Z @ 0x18012B8BC (-CertCloseStoreNoParam@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?BCryptDestroyKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18014666C (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-BCryptDestroyKey@@YAJ0@ZU-$integral_cons.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 *a1, struct _FILETIME a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  void *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int64 v15; // rdi
  const struct _CRYPT_XML_KEY_INFO *v16; // rcx
  int v17; // eax
  int v18; // esi
  void *v19; // rdx
  __int64 v20; // rdx
  const CERT_CONTEXT *v21; // rax
  const char *v22; // r9
  const CERT_CONTEXT *v23; // r14
  unsigned int LastError; // ebx
  void *v25; // rdx
  struct _FILETIME v26; // r8
  wil::details *v27; // rbx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  const char *v32; // r9
  unsigned int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // [rsp+40h] [rbp-79h] BYREF
  HCERTSTORE hAdditionalStore; // [rsp+48h] [rbp-71h] BYREF
  _BYTE v41[8]; // [rsp+50h] [rbp-69h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+58h] [rbp-61h] BYREF
  __int64 (__fastcall *CertificateContext)(_QWORD); // [rsp+60h] [rbp-59h] BYREF
  int v44; // [rsp+68h] [rbp-51h] BYREF
  __int64 (__fastcall *v45)(_QWORD); // [rsp+70h] [rbp-49h] BYREF
  __int64 v46; // [rsp+78h] [rbp-41h] BYREF
  __int64 v47; // [rsp+80h] [rbp-39h] BYREF
  __int64 v48; // [rsp+88h] [rbp-31h] BYREF
  unsigned int v49[2]; // [rsp+90h] [rbp-29h] BYREF
  __int64 v50; // [rsp+98h] [rbp-21h]
  int v51; // [rsp+A0h] [rbp-19h] BYREF
  int *v52; // [rsp+A8h] [rbp-11h]
  int v53; // [rsp+B0h] [rbp-9h]
  __int64 *v54; // [rsp+B8h] [rbp-1h]
  char *v55; // [rsp+C0h] [rbp+7h]
  char v56; // [rsp+C8h] [rbp+Fh]
  _BYTE v57[4]; // [rsp+D0h] [rbp+17h] BYREF
  int v58; // [rsp+D4h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180392768);
  if ( !qword_180392938 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180392768);
  if ( !qword_180392940 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180392768);
  if ( !qword_180392948 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180392768);
  if ( !qword_180392950 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180392768);
  if ( !qword_180392958 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180392768);
  if ( !qword_180392960 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180392768);
  if ( !qword_180392968 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDA,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  v44 = 1;
  v51 = 3;
  v52 = &v44;
  v53 = 4;
  v49[0] = 0;
  v6 = *a1;
  v49[1] = a1[1] - *a1;
  v50 = v6;
  v39 = 0LL;
  v54 = &v39;
  v55 = &byte_180392768;
  v56 = 1;
  if ( qword_180392940 )
  {
    v7 = qword_180392940(0LL, 0x10000000LL, &v51, 1LL, v49, &v39);
    if ( v7 < 0 )
    {
      v8 = 248LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      v11 = v39;
      if ( !v39 )
        return (unsigned int)v7;
      if ( qword_180392938 )
      {
        qword_180392938();
        return (unsigned int)v7;
      }
      goto LABEL_86;
    }
    if ( qword_180392948 )
    {
      v7 = qword_180392948(v39, &v46);
      if ( v7 < 0 )
      {
        v8 = 251LL;
        goto LABEL_11;
      }
      if ( *(_DWORD *)(v46 + 24) != 1 )
      {
        v13 = 252LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)0x8007000DLL);
        v11 = v39;
        if ( !v39 )
          return 2147942413LL;
        if ( qword_180392938 )
        {
          qword_180392938();
          return 2147942413LL;
        }
LABEL_86:
        _o_terminate(v11, v9, v10);
        goto LABEL_87;
      }
      v14 = *(__int64 **)(v46 + 32);
      v15 = *v14;
      v16 = *(const struct _CRYPT_XML_KEY_INFO **)(*v14 + 152);
      if ( !v16 )
      {
        v13 = 255LL;
        goto LABEL_25;
      }
      if ( !v16->cKeyInfo )
      {
        v13 = 256LL;
        goto LABEL_25;
      }
      hAdditionalStore = 0LL;
      v17 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
              v16,
              &hAdditionalStore);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x104,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_31;
      }
      v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 152) + 24LL) + 144LL);
      CertificateContext = (__int64 (__fastcall *)(_QWORD))CertCreateCertificateContext(
                                                             1u,
                                                             *(const BYTE **)(v20 + 16),
                                                             *(_DWORD *)(v20 + 8));
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        v41,
        &CertificateContext);
      v21 = (const CERT_CONTEXT *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v41);
      v23 = v21;
      if ( !v21 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x10B,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      v22);
        goto LABEL_37;
      }
      v26 = a2;
      v27 = (wil::details *)hAdditionalStore;
      v28 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(v21, hAdditionalStore, v26);
      v18 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
          (const char *)(unsigned int)v28);
LABEL_43:
        wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(v41);
LABEL_31:
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
          (wil::details **)&hAdditionalStore,
          v19);
        v11 = v39;
        if ( v39 )
        {
          if ( !qword_180392938 )
            goto LABEL_86;
          qword_180392938();
        }
        return (unsigned int)v18;
      }
      phKey = 0LL;
      if ( !CryptImportPublicKeyInfoEx2(1u, &v23->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &phKey) )
      {
        v33 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x115,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                v32);
LABEL_46:
        LastError = v33;
LABEL_47:
        wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
LABEL_37:
        wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(v41);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
          (wil::details **)&hAdditionalStore,
          v25);
        v11 = v39;
        if ( v39 )
        {
          if ( !qword_180392938 )
            goto LABEL_86;
          qword_180392938();
        }
        return LastError;
      }
      if ( qword_180392950 )
      {
        v18 = qword_180392950(*(_QWORD *)(v15 + 8), phKey, 0x10000000LL);
        if ( v18 < 0 )
        {
          v34 = 280LL;
LABEL_51:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
            (const char *)(unsigned int)v18);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&phKey);
          goto LABEL_43;
        }
        if ( qword_180392958 )
        {
          v18 = qword_180392958(*(_QWORD *)(v15 + 8), &v47);
          if ( v18 < 0 )
          {
            v34 = 284LL;
            goto LABEL_51;
          }
          if ( *(_DWORD *)(v47 + 104) != 1 )
          {
            LastError = -2147023106;
            v35 = 285LL;
LABEL_57:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v35,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
              (const char *)LastError);
            goto LABEL_47;
          }
          v30 = **(_QWORD **)(v47 + 112);
          if ( qword_180392960 )
          {
            v18 = qword_180392960(*(_QWORD *)(v30 + 8), &v48);
            if ( v18 < 0 )
            {
              v34 = 292LL;
              goto LABEL_51;
            }
            v30 = *(_QWORD *)(v48 + 24);
            if ( v30 )
            {
              v36 = -1LL;
              do
                ++v36;
              while ( *(_WORD *)(v30 + 2 * v36) );
              if ( v36 )
              {
                v37 = 295LL;
                goto LABEL_66;
              }
            }
            if ( qword_180392968 )
            {
              v38 = qword_180392968(*(_QWORD *)(v15 + 8), v57);
              v7 = v38;
              if ( v38 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x12B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  (const char *)(unsigned int)v38);
                if ( phKey )
                {
                  CertificateContext = (__int64 (__fastcall *)(_QWORD))phKey;
                  v45 = (__int64 (__fastcall *)(_QWORD))BCryptDestroyKey;
                  wistd::invoke<int (*)(void *),void * &>(&v45, &CertificateContext);
                }
                wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(v41);
                if ( v27 )
                  wil::details::CertCloseStoreNoParam(v27, v9);
                goto LABEL_12;
              }
              if ( !v58 )
              {
                if ( phKey )
                {
                  v45 = (__int64 (__fastcall *)(_QWORD))phKey;
                  CertificateContext = (__int64 (__fastcall *)(_QWORD))BCryptDestroyKey;
                  wistd::invoke<int (*)(void *),void * &>(&CertificateContext, &v45);
                }
                wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(v41);
                if ( v27 )
                  wil::details::CertCloseStoreNoParam(v27, v9);
                v11 = v39;
                if ( v39 )
                {
                  if ( !qword_180392938 )
                    goto LABEL_86;
                  qword_180392938();
                }
                return 0LL;
              }
              if ( (v58 & 2) == 0 && (v58 & 1) == 0 )
              {
                LastError = -2147467259;
                v35 = 309LL;
                goto LABEL_57;
              }
              v37 = 306LL;
LABEL_66:
              v33 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)v37,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                      (const char *)0x6FE);
              goto LABEL_46;
            }
          }
        }
      }
LABEL_87:
      _o_terminate(v30, v29, v31);
    }
  }
  _o_terminate(v6, v4, v5);
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xDA,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
           (const char *)0x7F);
}
