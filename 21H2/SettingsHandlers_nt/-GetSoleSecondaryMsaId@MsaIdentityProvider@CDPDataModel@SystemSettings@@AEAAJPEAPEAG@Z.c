/*
 * XREFs of ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18008F89C
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18008EB08 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x18008FED8 (-IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProv.c)
 *     ??$BlockOnCompletionAndGetResults@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@U1234@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@U?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180090154 (--$BlockOnCompletionAndGetResults@PEAU-$IVectorView@PEAVWebAccount@Credentials@Security@Windows@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  int v8; // esi
  HSTRING v9; // rbx
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // eax
  HSTRING v13; // rdi
  struct Windows::Security::Credentials::IWebAccountProvider *v14; // rcx
  HSTRING v15; // rcx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  HSTRING v20; // rcx
  IMalloc *StringRawBuffer; // rax
  struct Windows::Security::Credentials::IWebAccountProvider *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-28h] BYREF
  __int64 v27; // [rsp+28h] [rbp-20h] BYREF
  HSTRING v28; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  HSTRING v30; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v31; // [rsp+98h] [rbp+50h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+58h] BYREF
  struct Windows::Security::Credentials::IWebAccountProvider *v33; // [rsp+A8h] [rbp+60h] BYREF

  *a2 = 0LL;
  v27 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, &v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_45;
  }
  v26 = 0LL;
  v6 = BlockOnCompletionAndGetResults<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *,Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *>>(
         v27,
         &v26,
         8LL);
  v5 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v31);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0;
      v9 = 0LL;
      v28 = 0LL;
      v10 = 0;
      if ( v31 )
      {
        while ( 1 )
        {
          string = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, v10, &string);
          v5 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEA,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v11);
            goto LABEL_38;
          }
          v33 = 0LL;
          v12 = (*(__int64 (__fastcall **)(HSTRING, struct Windows::Security::Credentials::IWebAccountProvider **))(*(_QWORD *)string + 48LL))(
                  string,
                  &v33);
          v5 = v12;
          if ( v12 < 0 )
            break;
          if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(this, v33, (bool *)&v30) >= 0
            && (_BYTE)v30 )
          {
            if ( (unsigned int)++v8 > 1 )
            {
              v5 = -2147023579;
              v17 = 2147943717LL;
              v18 = 246LL;
              goto LABEL_35;
            }
            v13 = string;
            string = 0LL;
            if ( v9 )
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 16LL))(v9);
            v9 = v13;
            v28 = v13;
          }
          v14 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v15 = string;
          if ( string )
          {
            string = 0LL;
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v15 + 16LL))(v15);
          }
          if ( ++v10 >= v31 )
          {
            if ( v8 != 1 )
              goto LABEL_40;
            v30 = 0LL;
            v16 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, HSTRING *))v9)(
                    v9,
                    &GUID_7b56d6f8_990b_4eb5_94a7_5621f3a8b824,
                    &v30);
            v5 = v16;
            if ( v16 >= 0 )
            {
              string = 0LL;
              v19 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v30 + 48LL))(v30, &string);
              v5 = v19;
              if ( v19 >= 0 )
              {
                StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(string, 0LL);
                v5 = CoAllocString(StringRawBuffer, a2);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x104,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                  (const char *)(unsigned int)v19);
              }
              if ( string )
                WindowsDeleteString(string);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x100,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v16);
            }
            v20 = v30;
            if ( v30 )
            {
              v30 = 0LL;
LABEL_32:
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
              goto LABEL_41;
            }
            goto LABEL_41;
          }
        }
        v17 = (unsigned int)v12;
        v18 = 238LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)v17);
        v22 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          (*(void (__fastcall **)(struct Windows::Security::Credentials::IWebAccountProvider *))(*(_QWORD *)v22 + 16LL))(v22);
        }
LABEL_38:
        v20 = string;
        if ( string )
        {
          string = 0LL;
          goto LABEL_32;
        }
      }
      else
      {
LABEL_40:
        v5 = -2147023579;
      }
LABEL_41:
      if ( v9 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 16LL))(v9);
      goto LABEL_43;
    }
    v7 = 225LL;
  }
  else
  {
    v7 = 221LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)(unsigned int)v6);
LABEL_43:
  v23 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
LABEL_45:
  v24 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return v5;
}
