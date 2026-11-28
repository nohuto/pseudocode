/*
 * XREFs of sub_1803E3CF0 @ 0x1803E3CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234E50 @ 0x180234E50 (sub_180234E50.c)
 *     sub_1803E3A20 @ 0x1803E3A20 (sub_1803E3A20.c)
 *     sub_18057D8B8 @ 0x18057D8B8 (sub_18057D8B8.c)
 *     sub_18057DA6C @ 0x18057DA6C (sub_18057DA6C.c)
 */

__int64 __fastcall sub_1803E3CF0(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4, int a5)
{
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // rcx
  int v12; // edx
  unsigned int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-24h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v8 = sub_1803E3A20((__int64 *)a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940((int)retaddr, 62, (int)"shell\\shell32\\pincontrol.cpp", v8);
    return v9;
  }
  if ( a5 )
  {
    if ( !(unsigned int)sub_18057DA6C(*(_QWORD *)(a1 + 336), &v15, &v16) )
    {
      v12 = 83;
      goto LABEL_8;
    }
    v14 = v15;
    *a3 = 0;
    a3[1] = 0;
    a3[2] = v14;
    a3[3] = v16;
  }
  else if ( *(_BYTE *)(a1 + 328) )
  {
    v11 = *(_QWORD *)(a1 + 336);
    if ( (*(_DWORD *)(a1 + 144) & 0x200) != 0 )
    {
      if ( !(unsigned int)sub_18057DA6C(v11, &v15, &v16) )
      {
        v12 = 70;
LABEL_8:
        sub_1800D1940((int)retaddr, v12, (int)"shell\\shell32\\pincontrol.cpp", -2147467259);
        return 2147500037LL;
      }
      v13 = *a3;
      if ( (int)*a3 <= (int)(a3[2] - v15) )
        v13 = a3[2] - v15;
      if ( !sub_180234E50(*(__int64 **)(a1 + 344), 0, a2, v13, a3[1], 0) )
      {
        v12 = 72;
        goto LABEL_8;
      }
    }
    else if ( !(unsigned int)sub_18057D8B8(v11, 0, a2, *a3, a3[1], 0) )
    {
      v12 = 76;
      goto LABEL_8;
    }
  }
  return 0LL;
}
