/*
 * XREFs of sub_1803C9220 @ 0x1803C9220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803C737C @ 0x1803C737C (sub_1803C737C.c)
 */

__int64 __fastcall sub_1803C9220(__int64 a1, _BYTE *a2)
{
  int v3; // ebx
  __int64 v4; // rsi
  int v5; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE *v8; // [rsp+38h] [rbp-20h] BYREF
  _BYTE **v9; // [rsp+40h] [rbp-18h] BYREF

  v8 = a2;
  *a2 = 0;
  v3 = *(_DWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 64);
  v9 = &v8;
  v7[1] = &v8;
  v7[2] = &v9;
  v7[0] = a1;
  if ( v3 >= 0 )
  {
    v5 = sub_1803C737C(v7);
    v3 = v5;
    if ( *(_DWORD *)(a1 + 84) != *(_DWORD *)(v4 + 120) )
    {
      *(_DWORD *)(a1 + 80) = -2147483636;
      if ( v5 < 0 )
      {
        RoTransformError((unsigned int)v5, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        **v9 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0LL);
  }
  return (unsigned int)v3;
}
