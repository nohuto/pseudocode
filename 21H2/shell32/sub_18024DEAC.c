/*
 * XREFs of sub_18024DEAC @ 0x18024DEAC
 * Callers:
 *     sub_1800A9D58 @ 0x1800A9D58 (sub_1800A9D58.c)
 *     sub_18037EE48 @ 0x18037EE48 (sub_18037EE48.c)
 * Callees:
 *     sub_1800EF314 @ 0x1800EF314 (sub_1800EF314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024CFEC @ 0x18024CFEC (sub_18024CFEC.c)
 */

__int64 __fastcall sub_18024DEAC(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_18024CFEC((_QWORD *)a1, (__int64)L"UseURL") )
  {
    if ( a2 )
    {
      return 1;
    }
    else if ( (unsigned int)sub_1800EF314(a1, String2) )
    {
      LOBYTE(v4) = CompareStringOrdinal(*(LPCWCH *)(a1 + 32), -1, String2, -1, 1) == 2;
    }
  }
  return v4;
}
