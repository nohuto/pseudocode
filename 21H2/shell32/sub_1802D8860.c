/*
 * XREFs of sub_1802D8860 @ 0x1802D8860
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D8860(HWND a1, const WCHAR *a2, HANDLE a3, __int64 *a4)
{
  unsigned int v5; // ebx
  int v7; // edi
  PROPERTYKEY pkey; // [rsp+20h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  v7 = 0;
  if ( !GlobalGetAtomNameW((ATOM)a2, Buffer, 260) && PSPropertyKeyFromString(a2, &pkey) >= 0 )
    v7 = sub_1800616FC(a4, &pkey);
  LOBYTE(v5) = v7 == 0;
  return v5;
}
