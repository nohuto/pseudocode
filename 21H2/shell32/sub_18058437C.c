/*
 * XREFs of sub_18058437C @ 0x18058437C
 * Callers:
 *     sub_18058468C @ 0x18058468C (sub_18058468C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18058437C(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v4; // ebx
  char v5; // al
  int v7[8]; // [rsp+30h] [rbp-38h] BYREF

  v7[0] = 32;
  v4 = 0;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a2, &unk_180679858, 0LL, v7) )
  {
    v5 = 1;
    goto LABEL_6;
  }
  if ( GetLastError() == 259 )
  {
    v5 = 0;
LABEL_6:
    *a3 = v5;
    return v4;
  }
  return GetLastError();
}
