/*
 * XREFs of sub_1802DFFC4 @ 0x1802DFFC4
 * Callers:
 *     sub_1802E5CB0 @ 0x1802E5CB0 (sub_1802E5CB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802DFFC4(void *a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  _BYTE pv[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v7; // [rsp+24h] [rbp-34h]
  unsigned __int16 v8; // [rsp+28h] [rbp-30h]

  v3 = 0;
  if ( GetObjectW(a1, 32, pv) )
  {
    *a2 = v7;
    a2[1] = v8;
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v3;
}
