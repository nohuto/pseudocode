/*
 * XREFs of sub_1800C6B48 @ 0x1800C6B48
 * Callers:
 *     sub_1800C6A54 @ 0x1800C6A54 (sub_1800C6A54.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800C6C90 @ 0x1800C6C90 (sub_1800C6C90.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800C6B48(__int64 a1, HKEY a2, __int64 a3, __int64 a4)
{
  WCHAR *v8; // rbx
  __int64 result; // rax
  int v10; // eax
  WCHAR *v11; // rdi
  LONG cbData[4]; // [rsp+20h] [rbp-388h] BYREF
  _BYTE v13[192]; // [rsp+30h] [rbp-378h] BYREF
  WCHAR Data[320]; // [rsp+F0h] [rbp-2B8h] BYREF

  memset(v13, 0, sizeof(v13));
  cbData[0] = 640;
  Data[0] = 0;
  RegQueryValueW(a2, 0LL, Data, cbData);
  if ( Data[0] )
  {
    *(_DWORD *)(a1 + 24) = 2;
  }
  else if ( a4 )
  {
    sub_180092E30(Data, 320LL, a4);
  }
  v8 = Data;
  do
  {
    result = *v8;
    if ( !(_WORD)result )
      break;
    while ( (_WORD)result == 32 || (_WORD)result == 44 )
      result = *++v8;
    if ( (_WORD)result )
    {
      v10 = StrCSpnW(v8, L" ,");
      v11 = &v8[v10];
      sub_1800C6D7C(&v13[16], 64LL, v8, v10);
      result = sub_1800C6C90(a1, a3, v13);
      if ( (_DWORD)result )
        *(_DWORD *)(a1 + 24) = 1;
      v8 = v11;
    }
  }
  while ( v8 );
  return result;
}
