/*
 * XREFs of sub_180551B20 @ 0x180551B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180550818 @ 0x180550818 (sub_180550818.c)
 *     sub_18055095C @ 0x18055095C (sub_18055095C.c)
 */

__int64 __fastcall sub_180551B20(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  WCHAR RemoteName[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *(_DWORD *)(a1 + 24) )
    return 2147942405LL;
  *a2 = -1;
  result = sub_180550818(*(LPCITEMIDLIST *)(a1 + 128), RemoteName);
  if ( (int)result >= 0 )
    return sub_18055095C((__int64)RemoteName, a2);
  return result;
}
