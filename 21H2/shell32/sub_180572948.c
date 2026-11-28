/*
 * XREFs of sub_180572948 @ 0x180572948
 * Callers:
 *     sub_18056E3E0 @ 0x18056E3E0 (sub_18056E3E0.c)
 *     sub_18056EB40 @ 0x18056EB40 (sub_18056EB40.c)
 * Callees:
 *     sub_180005B54 @ 0x180005B54 (sub_180005B54.c)
 *     sub_180005C84 @ 0x180005C84 (sub_180005C84.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180572948(__int64 a1)
{
  int result; // eax
  _BYTE v3[4]; // [rsp+20h] [rbp-648h] BYREF
  WCHAR pszStr2[526]; // [rsp+24h] [rbp-644h] BYREF
  WCHAR Buffer[264]; // [rsp+440h] [rbp-228h] BYREF

  result = sub_180005C84(*(__int64 **)(a1 + 560), word_180701B94, v3, 0x414u);
  if ( result >= 0 )
  {
    LoadStringW(hInstance, 0x3067u, Buffer, 260);
    result = StrCmpICW(Buffer, pszStr2);
    if ( !result )
      return sub_180005B54(*(_QWORD *)(a1 + 560), (unsigned __int16)word_180701B94);
  }
  return result;
}
