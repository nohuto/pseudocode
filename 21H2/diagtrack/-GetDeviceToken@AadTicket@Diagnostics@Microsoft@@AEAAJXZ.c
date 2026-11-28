/*
 * XREFs of ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC184
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AC0B4 (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18007A5F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007EB70 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180107C6C (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011BD34 (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801AC4C0 (-IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801AC594 (-NetFreeAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAXPEAU_DSREG_JOIN_INFO@@@.c)
 *     ?NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_INFO@@@Z @ 0x1801AC5C8 (-NetGetAadJoinInformation@OptionalApiHelper@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAU_DSREG_JOIN_.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AadTicket::GetDeviceToken(void **this)
{
  const wchar_t *v2; // rdx
  int AadJoinInformation; // eax
  unsigned int v5; // ebx
  BYTE *v6; // rdx
  __int64 v7; // rax
  CHAR *v8; // rax
  const char *v9; // r9
  unsigned int v10; // ebx
  BYTE *v11; // rbx
  const char *v12; // r9
  const struct std::nothrow_t *v13; // rdx
  unsigned int LastError; // edi
  const struct std::nothrow_t *v15; // rdx
  DWORD pcbSignedBlob; // [rsp+40h] [rbp-F8h] BYREF
  DWORD rgcbToBeSigned; // [rsp+44h] [rbp-F4h] BYREF
  struct _DSREG_JOIN_INFO *v18; // [rsp+48h] [rbp-F0h] BYREF
  BYTE *pbSignedBlob; // [rsp+50h] [rbp-E8h] BYREF
  const CERT_CONTEXT *v20; // [rsp+58h] [rbp-E0h] BYREF
  BYTE *rgpbToBeSigned[2]; // [rsp+60h] [rbp-D8h] BYREF
  _CRYPT_SIGN_MESSAGE_PARA pSignPara; // [rsp+70h] [rbp-C8h] BYREF
  char *v23; // [rsp+F0h] [rbp-48h]
  struct _DSREG_JOIN_INFO **v24; // [rsp+F8h] [rbp-40h]
  char v25; // [rsp+100h] [rbp-38h]
  char *v26[4]; // [rsp+108h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  *(_DWORD *)this = 0;
  v18 = 0LL;
  if ( !Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180394788) )
    return 0LL;
  AadJoinInformation = Microsoft::Diagnostics::OptionalApiHelper::NetGetAadJoinInformation(
                         (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180394788,
                         v2,
                         &v18);
  v5 = AadJoinInformation;
  if ( AadJoinInformation >= 0 )
  {
    if ( v18 )
    {
      v23 = &byte_180394788;
      v24 = &v18;
      v25 = 1;
      v20 = (const CERT_CONTEXT *)*((_QWORD *)v18 + 1);
      if ( v20 )
      {
        v6 = (BYTE *)*((_QWORD *)v18 + 4);
        rgpbToBeSigned[0] = v6;
        v7 = -1LL;
        do
          ++v7;
        while ( *(_WORD *)&v6[2 * v7] );
        rgcbToBeSigned = 2 * v7 + 2;
        std::string::string(v26, "1.2.840.113549.1.1.11");
        pSignPara.cbSize = 120;
        pSignPara.dwMsgEncodingType = 65537;
        pSignPara.pSigningCert = v20;
        v8 = (CHAR *)v26;
        if ( v26[3] >= (char *)0x10 )
          v8 = v26[0];
        pSignPara.HashAlgorithm.pszObjId = v8;
        pSignPara.HashAlgorithm.Parameters.cbData = 0;
        pSignPara.cMsgCert = 1;
        pSignPara.rgpMsgCert = &v20;
        pSignPara.cAuthAttr = 0;
        *(_QWORD *)&pSignPara.dwFlags = 0LL;
        pSignPara.cMsgCrl = 0;
        pSignPara.cUnauthAttr = 0;
        pSignPara.pvHashAuxInfo = 0LL;
        pSignPara.rgAuthAttr = 0LL;
        pcbSignedBlob = 0;
        if ( CryptSignMessage(&pSignPara, 0, 1u, (const BYTE **)rgpbToBeSigned, &rgcbToBeSigned, 0LL, &pcbSignedBlob) )
        {
          std::make_unique<enum gsl::byte [0],0>(&pbSignedBlob, pcbSignedBlob);
          v11 = pbSignedBlob;
          if ( CryptSignMessage(
                 &pSignPara,
                 0,
                 1u,
                 (const BYTE **)rgpbToBeSigned,
                 &rgcbToBeSigned,
                 pbSignedBlob,
                 &pcbSignedBlob) )
          {
            *(_DWORD *)this = pcbSignedBlob;
            std::unique_ptr<enum gsl::byte [0]>::operator=(this + 1, (const struct std::nothrow_t *)&pbSignedBlob);
            if ( pbSignedBlob )
              operator delete(pbSignedBlob, v15);
            std::string::_Tidy_deallocate(v26);
            Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
              (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180394788,
              v18);
            return 0LL;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x63,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                          v12);
            if ( v11 )
              operator delete(v11, v13);
            std::string::_Tidy_deallocate(v26);
            Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
              (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180394788,
              v18);
            return LastError;
          }
        }
        else
        {
          v10 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x56,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                  v9);
          std::string::_Tidy_deallocate(v26);
          Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
            (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180394788,
            v18);
          return v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x29,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
          (const char *)0x800B0108LL);
        Microsoft::Diagnostics::OptionalApiHelper::NetFreeAadJoinInformation(
          (Microsoft::Diagnostics::OptionalApiHelper *)&byte_180394788,
          v18);
        return 2148204808LL;
      }
    }
    else
    {
      return 2147500033LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
      (const char *)(unsigned int)AadJoinInformation);
    return v5;
  }
}
