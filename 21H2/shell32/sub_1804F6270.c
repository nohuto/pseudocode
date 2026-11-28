/*
 * XREFs of sub_1804F6270 @ 0x1804F6270
 * Callers:
 *     sub_1804F8C48 @ 0x1804F8C48 (sub_1804F8C48.c)
 *     sub_1804F8F70 @ 0x1804F8F70 (sub_1804F8F70.c)
 * Callees:
 *     sub_180037090 @ 0x180037090 (sub_180037090.c)
 *     sub_180037400 @ 0x180037400 (sub_180037400.c)
 *     sub_180068B1C @ 0x180068B1C (sub_180068B1C.c)
 *     sub_1800D1F30 @ 0x1800D1F30 (sub_1800D1F30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180589768 @ 0x180589768 (sub_180589768.c)
 *     sub_18058CAB8 @ 0x18058CAB8 (sub_18058CAB8.c)
 */

__int64 __fastcall sub_1804F6270(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int16 *v6; // rax
  WCHAR v7[264]; // [rsp+20h] [rbp-228h] BYREF

  result = 2147500035LL;
  if ( a2 )
  {
    v5 = *(_QWORD *)(a1 + 1016);
    if ( v5 && (*(_BYTE *)v5 & 8) != 0 )
    {
      result = sub_18058CAB8(*(_QWORD *)(v5 + 40));
    }
    else
    {
      if ( (int)sub_180037400(v7) < 0
        || v7[0] && (v6 = sub_180037090(), !sub_1800D1F30(v7, (const WCHAR *)v6))
        || !sub_180068B1C(a1 - 32) )
      {
LABEL_11:
        result = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_18061F048, a2);
        if ( (int)result >= 0 )
          return 1LL;
        return result;
      }
      result = sub_180589768(*(_QWORD *)(a1 + 1008), a2);
    }
    if ( (int)result >= 0 )
      return result;
    goto LABEL_11;
  }
  return result;
}
