/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch$11 @ 0x1802C2394
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180100A58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18015B67C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch_11(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 712),
    146LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
    (const char *)v3);
  *(_WORD *)(*(_QWORD *)(a2 + 112) + 40LL) = 1;
  return 0LL;
}
