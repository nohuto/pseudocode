/*
 * XREFs of ?RecordLog@details@wil@@YGHJ@Z @ 0x100AE57F
 * Callers:
 *     ?LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z @ 0x100B901F (-LogFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBG_NPAGIPADIPAUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::RecordLog(void *ecx0)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)ecx0;
  return _InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}
