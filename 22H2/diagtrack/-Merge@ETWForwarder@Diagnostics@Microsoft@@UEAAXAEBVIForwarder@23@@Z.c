/*
 * XREFs of ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVIForwarder@23@@Z @ 0x1801179F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180117AA4 (-MergeKeywords@ETWForwarder@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::Merge(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::IForwarder *a2)
{
  __int64 v2; // rax
  __int64 v3; // r11
  __int64 v4; // r10
  unsigned __int8 v5; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a2 + 8) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( *((_BYTE *)a2 + 82) != *((_BYTE *)this + 82) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    JUMPOUT(0x180117A9BLL);
  }
  v2 = *((_QWORD *)a2 + 6) - *((_QWORD *)this + 6);
  if ( !v2 )
    v2 = *((_QWORD *)a2 + 7) - *((_QWORD *)this + 7);
  if ( v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL);
    __debugbreak();
  }
  Microsoft::Diagnostics::ETWForwarder::MergeKeywords(this, *((_QWORD *)a2 + 8), *((_QWORD *)a2 + 9));
  v5 = *(_BYTE *)(v4 + 80);
  if ( *(_BYTE *)(v3 + 80) >= v5 )
    v5 = *(_BYTE *)(v3 + 80);
  *(_BYTE *)(v3 + 80) = v5;
}
