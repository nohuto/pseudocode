/*
 * XREFs of ?consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z @ 0x1800B0C18
 * Callers:
 *     ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AABB0 (-PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_b.c)
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x1800B24B0 (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?advance@read_buffer@tson@@QEAAPEAEXZ @ 0x1800B0A6C (-advance@read_buffer@tson@@QEAAPEAEXZ.c)
 */

__int64 __fastcall tson::consume_version(tson::read_buffer *a1)
{
  unsigned __int8 *v1; // rax
  tson::read_buffer *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = tson::read_buffer::advance(a1);
  if ( v1 )
    LOBYTE(v1) = *v1;
  if ( (_BYTE)v1 == 0x80 )
  {
    if ( tson::read_buffer::advance(v2) )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E8,
        (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson.h",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E6,
      (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson.h",
      (const char *)0x80070309LL);
    return 2147943177LL;
  }
}
