/*
 * XREFs of ?finish@write_buffer@tson@@QEAAJXZ @ 0x1800B1214
 * Callers:
 *     ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AABB0 (-PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_b.c)
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x1800B1110 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180083580 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall tson::write_buffer::finish(tson::write_buffer *this)
{
  unsigned __int64 v1; // r8

  if ( *((_BYTE *)this + 8) )
  {
    *((_QWORD *)this + 258) = 0LL;
    *((_QWORD *)this + 259) = 0LL;
    *((_QWORD *)this + 260) = 0LL;
    return 2147942414LL;
  }
  else
  {
    v1 = (unsigned int)(*((_DWORD *)this + 518) - *((_DWORD *)this + 516));
    if ( v1 > 0xFFFFFF )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
    **((_DWORD **)this + 258) = v1 & 0x3F | (16 * v1) & 0x3F0000 | (4 * (_WORD)v1) & 0x3F00 | ((_DWORD)v1 << 6) & 0x3F000000 | 0x80408040;
    return 0LL;
  }
}
