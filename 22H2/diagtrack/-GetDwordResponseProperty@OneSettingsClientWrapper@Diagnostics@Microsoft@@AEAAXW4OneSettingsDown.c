/*
 * XREFs of ?GetDwordResponseProperty@OneSettingsClientWrapper@Diagnostics@Microsoft@@AEAAXW4OneSettingsDownloadResponseDwordProperty@@AEAV?$optional@K@std@@@Z @ 0x1801D7484
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@222AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1801D7E20 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::OneSettingsClientWrapper::GetDwordResponseProperty(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  int ResponseDwordProperty; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  if ( !*(_BYTE *)(a3 + 4) )
  {
    v4 = *(_QWORD *)(a1 + 16);
    LODWORD(v7) = 0;
    ResponseDwordProperty = OneSettingsGetResponseDwordProperty(v4, a2, &v7);
    if ( ResponseDwordProperty < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"onecore\\internal\\base\\inc\\OneSettingsClientWrapper.h",
        (const char *)(unsigned int)ResponseDwordProperty);
      JUMPOUT(0x1801D74E7LL);
    }
    BYTE4(v7) = 1;
    *(_QWORD *)a3 = v7;
  }
}
