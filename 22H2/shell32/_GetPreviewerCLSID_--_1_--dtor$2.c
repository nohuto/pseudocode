/*
 * XREFs of _GetPreviewerCLSID_::_1_::dtor$2 @ 0x1803BBCF4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetPreviewerCLSID_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 64));
}
