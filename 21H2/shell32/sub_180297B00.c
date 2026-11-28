/*
 * XREFs of sub_180297B00 @ 0x180297B00
 * Callers:
 *     SHELL32_752 @ 0x180297E30 (SHELL32_752.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180297B00(__int64 a1, _WORD *a2)
{
  signed int Info; // eax
  signed int v4; // ebx
  LPBYTE v5; // rcx
  _WORD *v6; // r8
  LPBYTE bufptr; // [rsp+20h] [rbp-238h] BYREF
  WCHAR servername[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0;
  sub_180093F10((char *)servername, 260LL, (const char *)L"\\\\%s", a1);
  bufptr = 0LL;
  Info = NetServerGetInfo(servername, 0x65u, &bufptr);
  v4 = Info;
  if ( Info > 0 )
    v4 = (unsigned __int16)Info | 0x80070000;
  if ( v4 >= 0 )
  {
    v5 = bufptr;
    v6 = (_WORD *)*((_QWORD *)bufptr + 4);
    if ( v6 && *v6 )
    {
      sub_180092E30(a2, 256LL, (__int64)v6);
      v5 = bufptr;
    }
    NetApiBufferFree(v5);
  }
  return (unsigned int)v4;
}
