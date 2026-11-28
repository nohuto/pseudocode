/*
 * XREFs of ?finish@write_buffer@tson@@QEAAJXZ @ 0x140044B88
 * Callers:
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x14004624C (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serializ.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x140068924 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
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
