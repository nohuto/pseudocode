/*
 * XREFs of sub_1800F2EB0 @ 0x1800F2EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_18010CE2C @ 0x18010CE2C (sub_18010CE2C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F2EB0(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( !StrCmpICW(a2, L"SearchText") && *(_BYTE *)(a1 + 161) && (int)sub_18010CE2C(a1 - 224) >= 0 )
  {
    if ( *(_QWORD *)(a1 + 136) )
    {
      if ( (qword_180705B40 & 0x400) != 0 )
        sub_180085790(v4, &stru_18064A490, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
    else if ( !*(_BYTE *)(a1 + 160) )
    {
      return 0LL;
    }
    sub_1800EC274(a1 - 224);
    if ( *(_QWORD *)(a1 + 136) && (qword_180705B40 & 0x400) != 0 )
      sub_180085790(v6, &stru_18064B3F0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
  return 0LL;
}
