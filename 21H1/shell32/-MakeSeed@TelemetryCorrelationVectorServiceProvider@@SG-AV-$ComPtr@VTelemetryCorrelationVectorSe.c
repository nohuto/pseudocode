/*
 * XREFs of ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x699057F9
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z @ 0x6990557B (-_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A060 (-QueryService@CShellExecute@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QAE@XZ @ 0x69905848 (--0TraceLoggingCorrelationVector@@QAE@XZ.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x699059E0 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void *__thiscall TelemetryCorrelationVectorServiceProvider::MakeSeed(void *this)
{
  TraceLoggingCorrelationVector *v2; // eax
  TraceLoggingCorrelationVector *v3; // eax
  void *lpMem; // [esp+8h] [ebp-4h] BYREF

  v2 = (TraceLoggingCorrelationVector *)operator new(0x90u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v3 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v2);
  else
    v3 = 0;
  lpMem = v3;
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    this,
    &lpMem);
  if ( lpMem )
    operator delete(lpMem, (const struct std::nothrow_t *)0x90);
  return this;
}
