/*
 * XREFs of sub_1804C3B74 @ 0x1804C3B74
 * Callers:
 *     sub_1804C3720 @ 0x1804C3720 (sub_1804C3720.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804C3B74(__int64 a1, __int16 a2)
{
  char v3; // di
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  v3 = 0;
  if ( (unsigned int)(GetMessageTime() - *(_DWORD *)(a1 + 32)) > 0x3E8 )
  {
    sub_180055200(a1 + 8);
    v3 = 1;
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v4, &stru_18064A680, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  }
  *(_DWORD *)(a1 + 32) = GetMessageTime();
  result = sub_18010F894((_QWORD *)(a1 + 8), (__int64)&v8, 1uLL);
  if ( (int)result >= 0 )
    return v3 == 0;
  return result;
}
