/*
 * XREFs of sub_18047B804 @ 0x18047B804
 * Callers:
 *     sub_18047A8E0 @ 0x18047A8E0 (sub_18047A8E0.c)
 *     sub_18047B580 @ 0x18047B580 (sub_18047B580.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     sub_180006F34 @ 0x180006F34 (sub_180006F34.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18047B484 @ 0x18047B484 (sub_18047B484.c)
 */

__int64 __fastcall sub_18047B804(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // ebx
  _DWORD *v6; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  result = sub_180006F34(a1, (__int64)&v7, (__int64)&v6);
  if ( (int)result >= 0 )
  {
    v2 = 0LL;
    if ( v6 && *v6 )
      v2 = (__int64)v6 + (unsigned int)v6[2];
    v3 = sub_18047B484(v2);
    if ( !v3 || *(char *)(v3 + 2) >= 0 || (v5 = 1, *(_BYTE *)(v3 + 3) != 1) )
      v5 = 0;
    sub_180006ED0(v4, &v7);
    return v5 == 0 ? 0x80004005 : 0;
  }
  return result;
}
