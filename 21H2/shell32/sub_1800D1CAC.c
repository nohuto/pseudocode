/*
 * XREFs of sub_1800D1CAC @ 0x1800D1CAC
 * Callers:
 *     sub_1800D1020 @ 0x1800D1020 (sub_1800D1020.c)
 *     sub_1800D183C @ 0x1800D183C (sub_1800D183C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D1CAC(__int64 a1, __int64 a2, _DWORD *a3)
{
  int Policy; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
  {
    v5 = -2147024809;
    sub_1800D1940((int)retaddr, 1709, (int)"shell\\shell32\\lowdisk.cpp", -2147024809);
    return v5;
  }
  *a3 = 0;
  v10 = 0LL;
  v11[0] = 1;
  v11[1] = 2;
  Policy = PolicyManager_GetPolicy(L"Storage", a2, v11, &v10);
  v5 = Policy;
  if ( Policy == -2147024769 )
  {
    v5 = 0;
  }
  else
  {
    if ( Policy < 0 )
    {
      v8 = Policy;
      v9 = 1727;
    }
    else
    {
      v6 = v10;
      if ( *(_DWORD *)(v10 + 8) == 1 )
      {
        *a3 = *(_DWORD *)(v10 + 4) == 2;
        goto LABEL_6;
      }
      v5 = -2147467259;
      v9 = 1729;
      v8 = -2147467259;
    }
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\lowdisk.cpp", v8);
  }
  v6 = v10;
LABEL_6:
  if ( v6 )
    PolicyManager_FreeGetPolicyData();
  return v5;
}
