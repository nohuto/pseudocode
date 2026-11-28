/*
 * XREFs of ?Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69908680
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAUIUnknown@@@Z @ 0x699085DE (-Increment@TelemetryCorrelationVectorServiceProvider@@SG-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z @ 0x69A4E420 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AAEJPBDI@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Increment@TelemetryCorrelationVector@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAVTraceLoggingCorrelationVector@@@Z @ 0x699086E7 (-Increment@TelemetryCorrelationVector@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall TelemetryCorrelationVectorServiceProvider::Increment(
        TelemetryCorrelationVectorServiceProvider *this,
        char **a2)
{
  char **v2; // eax
  char *v3; // ecx
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  void (__stdcall *v7)(LPVOID); // [esp+4h] [ebp-Ch] BYREF
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v2 = (char **)TelemetryCorrelationVector::Increment(&v8, *((_DWORD *)this + 7));
  v3 = *v2;
  *v2 = 0;
  v4 = v8;
  *a2 = v3;
  if ( v4 )
  {
    v9 = v4;
    v7 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v9);
    v3 = *a2;
  }
  if ( v3 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
    (void *)0x8007000E,
    v6,
    (const char *)v7,
    v8);
  return -2147024882;
}
