/*
 * XREFs of sub_18041F9E8 @ 0x18041F9E8
 * Callers:
 *     sub_18041DAE0 @ 0x18041DAE0 (sub_18041DAE0.c)
 *     sub_18041E050 @ 0x18041E050 (sub_18041E050.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180420428 @ 0x180420428 (sub_180420428.c)
 */

__int64 __fastcall sub_18041F9E8(__int64 a1, int a2, char a3, unsigned __int8 a4)
{
  __int64 result; // rax
  int v7; // edx
  int v8; // ecx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a4 + 51258, Buffer, 260) - 1);
  if ( (unsigned int)result <= 0x103 && (qword_180705B40 & 0x10000) != 0 )
    return sub_180420428(v8, v7, a2, (unsigned int)Buffer, a3);
  return result;
}
