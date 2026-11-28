/*
 * XREFs of sub_1803D6B10 @ 0x1803D6B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803D72CC @ 0x1803D72CC (sub_1803D72CC.c)
 */

__int64 __fastcall sub_1803D6B10(__int64 a1, _WORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rbp
  unsigned int v8; // edi
  unsigned __int64 v9; // rdx
  unsigned int v11; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v4 = a3;
  if ( !a2 || !a3 )
    return 2147942487LL;
  if ( a4 )
    *a4 = 0;
  v8 = sub_1803D72CC(a1, &pv, &v11);
  if ( !v8 )
  {
    sub_180092E30(a2, v4, (__int64)pv);
    CoTaskMemFree(pv);
    if ( a4 )
    {
      if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
      {
        CoFileTimeNow((FILETIME *)&pv);
        v9 = ((unsigned int)pv
            + ((unsigned __int64)HIDWORD(pv) << 32)
            - ((unsigned __int64)*(unsigned int *)(a1 + 44) << 32)
            - v11)
           / 0x989680;
        if ( v9 > 0xFFFFFFFF )
          LODWORD(v9) = -1;
        *a4 = v9;
      }
    }
  }
  return v8;
}
