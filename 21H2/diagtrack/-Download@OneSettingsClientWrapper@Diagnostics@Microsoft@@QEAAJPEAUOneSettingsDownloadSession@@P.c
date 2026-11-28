/*
 * XREFs of ?Download@OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAAJPEAUOneSettingsDownloadSession@@PEB_W11@Z @ 0x1801D740C
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1801D8070 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800CFEA8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801398B0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OneSettingsClientWrapper::Download(
        Microsoft::Diagnostics::OneSettingsClientWrapper *this,
        struct OneSettingsDownloadSession *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5)
{
  _QWORD *v5; // r14
  __int64 v6; // rbx
  int DownloadConfig; // ebx
  __int64 v12; // rdx
  __int64 *v14; // rbx
  __int64 *v15; // rax
  int v16; // esi
  __int64 v17; // rdx
  __int64 *v18; // rbx
  __int64 *v19; // rax
  __int64 *v20; // rbx
  __int64 *v21; // rax
  __int64 *v22; // rbx
  __int64 *v23; // rax
  __int64 *v24; // rdi
  __int64 v25; // rbx
  const wchar_t *v26; // r9
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 *v28; // [rsp+80h] [rbp+30h] BYREF

  v5 = (_QWORD *)((char *)this + 8);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    LOBYTE(v28) = 0;
    HIDWORD(v28) = GetLastError();
    OneSettingsFreeDownloadConfig(v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v28);
  }
  *v5 = 0LL;
  DownloadConfig = OneSettingsCreateDownloadConfig(v5);
  if ( DownloadConfig >= 0 )
  {
    v14 = (__int64 *)*((_QWORD *)this + 3);
    v15 = (__int64 *)*v14;
    v28 = (__int64 *)*v14;
    while ( v15 != v14 )
    {
      if ( *((_BYTE *)v15 + 33) )
      {
        v16 = OneSettingsSetConfigBoolProperty(*v5, *((unsigned int *)v15 + 7), *((unsigned __int8 *)v15 + 32));
        if ( v16 < 0 )
        {
          v17 = 140LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (__int64)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
            (const char *)(unsigned int)v16);
          return (unsigned int)v16;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v28);
      v15 = v28;
    }
    v18 = (__int64 *)*((_QWORD *)this + 5);
    v19 = (__int64 *)*v18;
    v28 = (__int64 *)*v18;
    while ( v19 != v18 )
    {
      if ( *((_BYTE *)v19 + 36) )
      {
        v16 = OneSettingsSetConfigDwordProperty(*v5, *((unsigned int *)v19 + 7), *((unsigned int *)v19 + 8));
        if ( v16 < 0 )
        {
          v17 = 150LL;
          goto LABEL_12;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v28);
      v19 = v28;
    }
    v20 = (__int64 *)*((_QWORD *)this + 7);
    v21 = (__int64 *)*v20;
    v28 = (__int64 *)*v20;
    while ( v21 != v20 )
    {
      if ( *((_BYTE *)v21 + 48) )
      {
        v16 = OneSettingsSetConfigHandleProperty(*v5, *((unsigned int *)v21 + 8), v21[5]);
        if ( v16 < 0 )
        {
          v17 = 160LL;
          goto LABEL_12;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v28);
      v21 = v28;
    }
    v22 = (__int64 *)*((_QWORD *)this + 9);
    v23 = (__int64 *)*v22;
    v28 = (__int64 *)*v22;
    while ( v23 != v22 )
    {
      if ( v23[6] )
      {
        v16 = OneSettingsSetConfigWideStringProperty(*v5, *((unsigned int *)v23 + 8), v23[5]);
        if ( v16 < 0 )
        {
          v17 = 170LL;
          goto LABEL_12;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v28);
      v23 = v28;
    }
    *((_BYTE *)this + 92) = 0;
    *((_BYTE *)this + 100) = 0;
    *((_QWORD *)this + 16) = word_1802FF398;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = word_1802F4BE8;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = word_1802F4BE8;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = word_1802F4BE8;
    *((_QWORD *)this + 23) = 0LL;
    v24 = (__int64 *)((char *)this + 16);
    v25 = *v24;
    if ( *v24 )
    {
      LOBYTE(v28) = 0;
      HIDWORD(v28) = GetLastError();
      OneSettingsFreeDownloadResponse(v25);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v28);
    }
    v26 = a5;
    *v24 = 0LL;
    DownloadConfig = OneSettingsDownloadEndpoint(a2, a3, a4, v26, *v5, v24);
    if ( DownloadConfig < 0 )
    {
      v12 = 181LL;
      goto LABEL_5;
    }
    return 0LL;
  }
  else
  {
    v12 = 132LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
      (const char *)(unsigned int)DownloadConfig);
    return (unsigned int)DownloadConfig;
  }
}
