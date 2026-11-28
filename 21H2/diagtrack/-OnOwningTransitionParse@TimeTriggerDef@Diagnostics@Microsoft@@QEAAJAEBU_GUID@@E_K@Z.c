/*
 * XREFs of ?OnOwningTransitionParse@TimeTriggerDef@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@E_K@Z @ 0x18023A1F8
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D7A90 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800FB4C0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::OnOwningTransitionParse(
        const struct _GUID *this,
        const struct _GUID *a2)
{
  _OWORD *v2; // rcx
  char v3; // r8
  __int64 v4; // r9
  __int64 v5; // r10
  __int128 *v6; // r11
  __int64 result; // rax
  __int128 v8; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( InlineIsEqualGUID(this + 5, &GUID_NULL) )
  {
    v8 = *v6;
    *(_BYTE *)(v5 + 57) = v3;
    result = 0LL;
    *(_QWORD *)(v5 + 64) = v4;
    *v2 = v8;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\timetriggerdef.cpp",
      (const char *)0x87C51031LL);
    return 2277838897LL;
  }
  return result;
}
