/*
 * XREFs of ?parse_until@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@W4archive_marker@12@@Z @ 0x1800B1590
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x1800B1174 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x1800B1174 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 */

__int64 __fastcall tson::details::parse_until(
        tson::details *a1,
        struct tson::details::json_writer *a2,
        char a3,
        enum tson::details::archive_marker *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+48h] [rbp+20h] BYREF

  while ( 1 )
  {
    v7 = tson::details::parse(a1, a2, (struct tson::read_buffer *)&v11, a4);
    v8 = v7;
    if ( v7 < 0 )
      break;
    if ( v11 == a3 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12F,
    (__int64)"onecore\\internal\\onecore\\priv_sdk\\inc\\tip\\tson_to_json.h",
    (const char *)(unsigned int)v7);
  return v8;
}
