/*
 * XREFs of ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18006BC28
 * Callers:
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006BA2C (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180012688 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800690EC (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x18006B6DC (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ??$_Emplace_reallocate@U?$pair@HVCComBSTR@ATL@@@std@@@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HVCComBSTR@ATL@@@1@QEAU21@$$QEAU21@@Z @ 0x180070FC8 (--$_Emplace_reallocate@U-$pair@HVCComBSTR@ATL@@@std@@@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
        __int64 a1,
        void ***a2,
        unsigned __int16 *a3,
        _QWORD *a4)
{
  int v7; // r14d
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  void **v12; // rsi
  void **v13; // r15
  void *v14; // rdi
  unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v16; // rcx
  __int64 v17; // rbx
  PCWSTR v18; // rax
  __int64 v19; // rcx
  const unsigned __int16 *v20; // rax
  _QWORD *v21; // rbx
  BSTR v22; // rax
  UINT v23; // eax
  UINT v24; // eax
  OLECHAR *v25; // rax
  __int64 v26; // rcx
  _DWORD *v27; // rcx
  char *v28; // rdx
  __int64 v29; // rax
  _QWORD *v30; // rbx
  BSTR *v31; // rsi
  BSTR *v32; // rdi
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  __int64 v35; // rcx
  HSTRING string; // [rsp+20h] [rbp-108h] BYREF
  HSTRING v37; // [rsp+28h] [rbp-100h] BYREF
  __int64 v38; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+38h] [rbp-F0h] BYREF
  HSTRING v40; // [rsp+40h] [rbp-E8h] BYREF
  HSTRING v41; // [rsp+48h] [rbp-E0h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-D8h] BYREF
  void *Block[3]; // [rsp+58h] [rbp-D0h] BYREF
  int v44; // [rsp+70h] [rbp-B8h] BYREF
  BSTR bstr; // [rsp+78h] [rbp-B0h]
  int v46; // [rsp+80h] [rbp-A8h]
  void *v47; // [rsp+88h] [rbp-A0h]
  void **v48; // [rsp+90h] [rbp-98h]
  void *v49; // [rsp+98h] [rbp-90h]
  void *v50; // [rsp+A0h] [rbp-88h]
  BSTR *v51; // [rsp+A8h] [rbp-80h]
  unsigned __int64 v52; // [rsp+B0h] [rbp-78h]
  void *v53; // [rsp+B8h] [rbp-70h]
  __int128 v54; // [rsp+C0h] [rbp-68h]
  __int128 v55; // [rsp+D0h] [rbp-58h]
  __int128 v56; // [rsp+E0h] [rbp-48h]
  __int128 v57; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  int matched; // [rsp+130h] [rbp+8h]

  v7 = 0;
  v46 = 0;
  try
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = WindowsCreateString(L"NarratorTuned", 0xDu, &string);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      memset(Block, 0, sizeof(Block));
      v41 = 0LL;
      v12 = *a2;
      v48 = *a2;
      v13 = a2[1];
      while ( v12 != v13 )
      {
        v14 = *v12;
        v47 = v14;
        if ( v14 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
        WindowsDeleteString(0LL);
        v40 = 0LL;
        if ( (*(int (__fastcall **)(void *, HSTRING *))(*(_QWORD *)v14 + 64LL))(v14, &v40) >= 0 )
        {
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v40, 0LL);
          matched = SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
                      v16,
                      a3,
                      StringRawBuffer);
          v39 = 0LL;
          if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v14)(
                 v14,
                 &GUID_f0626d83_e091_4e62_945d_aad32eed512a,
                 &v39) >= 0 )
          {
            v38 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 56LL))(v39, &v38) >= 0 )
            {
              v17 = v38;
              WindowsDeleteString(0LL);
              v37 = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, string, &v37) >= 0 )
              {
                v18 = WindowsGetStringRawBuffer(v37, 0LL);
                if ( *v18 == 49 && !v18[1] )
                  ++matched;
              }
              WindowsDeleteString(v37);
              v37 = 0LL;
            }
            v19 = v38;
            if ( v38 )
            {
              v38 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          WindowsDeleteString(v41);
          v41 = 0LL;
          if ( (*(int (__fastcall **)(void *, HSTRING *))(*(_QWORD *)v14 + 72LL))(v14, &v41) >= 0 )
          {
            bstrString = 0LL;
            v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v41, 0LL);
            if ( (int)ATL::CComBSTR::Append(&bstrString, v20) >= 0 )
            {
              v44 = matched;
              if ( bstrString )
              {
                v24 = SysStringByteLen(bstrString);
                v25 = SysAllocStringByteLen((LPCSTR)bstrString, v24);
                bstr = v25;
                if ( bstrString && !v25 )
                  ATL::AtlThrowImpl(-2147024882);
              }
              else
              {
                bstr = 0LL;
              }
              v7 |= 1u;
              v46 = v7;
              v21 = Block[1];
              if ( Block[2] == Block[1] )
              {
                std::vector<std::pair<int,ATL::CComBSTR>>::_Emplace_reallocate<std::pair<int,ATL::CComBSTR>>(
                  Block,
                  Block[1],
                  &v44);
              }
              else
              {
                v53 = Block[1];
                *(_DWORD *)Block[1] = v44;
                v22 = 0LL;
                if ( bstr )
                {
                  v23 = SysStringByteLen(bstr);
                  v22 = SysAllocStringByteLen((LPCSTR)bstr, v23);
                }
                v21[1] = v22;
                if ( bstr && !v22 )
                  goto LABEL_56;
                Block[1] = (char *)Block[1] + 16;
              }
              SysFreeString(bstr);
            }
            SysFreeString(bstrString);
          }
          v26 = v39;
          if ( v39 )
          {
            v39 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
        WindowsDeleteString(v40);
        v40 = 0LL;
        v47 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        v48 = ++v12;
      }
      v53 = Block[1];
      v27 = Block[0];
      v47 = Block[0];
      v49 = Block[0];
      v28 = (char *)Block[0];
      v50 = Block[0];
      if ( Block[0] != Block[1] )
      {
        while ( 1 )
        {
          v27 += 4;
          v49 = v27;
          if ( v27 == Block[1] )
            break;
          LODWORD(v54) = *v27;
          *((_QWORD *)&v54 + 1) = v27 + 2;
          v56 = v54;
          LODWORD(v55) = *(_DWORD *)v28;
          *((_QWORD *)&v55 + 1) = v28 + 8;
          v57 = v55;
          if ( (int)v55 < (int)v54 )
            v28 = (char *)v27;
          v50 = v28;
        }
      }
      if ( v28 != Block[1] && *(int *)v28 > 0 )
      {
        v29 = *((_QWORD *)v28 + 1);
        *((_QWORD *)v28 + 1) = 0LL;
        *a4 = v29;
      }
      WindowsDeleteString(v41);
      v41 = 0LL;
      v30 = Block[0];
      if ( Block[0] )
      {
        v31 = (BSTR *)Block[1];
        v32 = (BSTR *)Block[0];
        v51 = (BSTR *)Block[0];
        while ( v32 != v31 )
        {
          SysFreeString(v32[1]);
          v32 += 2;
          v51 = v32;
        }
        v33 = ((char *)Block[2] - (char *)v30) & 0xFFFFFFFFFFFFFFF0uLL;
        v52 = v33;
        if ( v33 >= 0x1000 )
        {
          v34 = v33 + 39;
          v52 = v34;
          v35 = *(v30 - 1);
          if ( (unsigned __int64)v30 - v35 - 8 > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v35, v34);
LABEL_56:
            ATL::AtlThrowImpl(-2147024882);
          }
          v30 = (_QWORD *)*(v30 - 1);
        }
        operator delete(v30);
        memset(Block, 0, sizeof(Block));
      }
      WindowsDeleteString(string);
      string = 0LL;
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      string = 0LL;
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x253,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v10);
  }
  return result;
}
