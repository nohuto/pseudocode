/*
 * XREFs of sub_18044AA70 @ 0x18044AA70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 *     sub_180531404 @ 0x180531404 (sub_180531404.c)
 */

__int64 __fastcall sub_18044AA70(ITEMIDLIST *a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rcx
  _BYTE v7[556]; // [rsp+20h] [rbp-258h] BYREF
  int v8; // [rsp+24Ch] [rbp-2Ch]

  result = sub_18044A868((__int64)v7, a1);
  if ( !(_DWORD)result )
  {
    v4 = a2[2];
    v5 = a2[1];
    v6 = *a2;
    v8 = 17;
    return sub_180531404(v6, v7, v5, v4);
  }
  return result;
}
