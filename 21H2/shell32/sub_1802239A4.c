/*
 * XREFs of sub_1802239A4 @ 0x1802239A4
 * Callers:
 *     sub_180211760 @ 0x180211760 (sub_180211760.c)
 *     sub_18021AFB0 @ 0x18021AFB0 (sub_18021AFB0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1802239A4(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG result; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  const EVENT_DESCRIPTOR *v7; // rdx
  int v8; // r9d
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  result = sub_1800B2248(a3, (__int64)&xmmword_180620FD8);
  if ( result )
  {
    if ( v6 )
    {
      if ( (qword_180705B40 & 0x1000) == 0 )
        return result;
      v7 = (const EVENT_DESCRIPTOR *)&unk_18064A110;
    }
    else
    {
      if ( (qword_180705B40 & 0x1000) == 0 )
        return result;
      v7 = (const EVENT_DESCRIPTOR *)&unk_18064C210;
    }
  }
  else
  {
    result = sub_1800B2248(v4, (__int64)&key);
    if ( !result )
      return result;
    if ( v8 )
    {
      if ( (qword_180705B40 & 0x1000) == 0 )
        return result;
      v7 = (const EVENT_DESCRIPTOR *)&unk_180649ED0;
    }
    else
    {
      if ( (qword_180705B40 & 0x1000) == 0 )
        return result;
      v7 = (const EVENT_DESCRIPTOR *)&unk_180649CB0;
    }
  }
  return sub_180085790(v4, v7, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
}
