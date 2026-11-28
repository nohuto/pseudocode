/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@N@Z @ 0x1801437A8
 * Callers:
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800B4414 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180215304 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$WriteInfoElement@N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBN_N@Z @ 0x18024AB30 (--$WriteInfoElement@N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802567C4 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     swprintf_s @ 0x180149CFC (swprintf_s.c)
 */

unsigned __int64 *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(unsigned __int64 *Src, double a2)
{
  int v3; // eax
  __int64 v4; // r8
  const char *v5; // r9
  __m128i v7; // [rsp+20h] [rbp-2E8h] BYREF
  wchar_t Buffer[352]; // [rsp+30h] [rbp-2D8h] BYREF

  v3 = swprintf_s(Buffer, 0x15DuLL, L"%f", a2);
  if ( v3 == -1 )
    return Src;
  v7.m128i_i64[0] = (__int64)Buffer;
  v7.m128i_i64[1] = v3;
  return Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v7, v4, v5);
}
