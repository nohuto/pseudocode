/*
 * XREFs of sub_180321430 @ 0x180321430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18032221C @ 0x18032221C (sub_18032221C.c)
 */

__int64 __fastcall sub_180321430(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // r9d
  int v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[24]; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 1;
  v6 = sub_18032221C(*(_QWORD *)(a1 - 8), &v8, v9);
  if ( v6 >= 0 )
  {
    if ( v8 )
    {
      *a4 = 16;
      if ( (unsigned int)sub_1800B2248((__int64)v9, a1 + 64) )
        *a4 = 24;
    }
  }
  return (unsigned int)v6;
}
