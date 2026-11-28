/*
 * XREFs of sub_180457028 @ 0x180457028
 * Callers:
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023C2B8 @ 0x18023C2B8 (sub_18023C2B8.c)
 *     sub_180458E6C @ 0x180458E6C (sub_180458E6C.c)
 */

__int64 __fastcall sub_180457028(_WORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _WORD *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbp
  SIZE_T v10; // rax
  unsigned __int64 v11; // kr00_8
  LPITEMIDLIST v12; // r14
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rcx
  LPITEMIDLIST v17[2]; // [rsp+20h] [rbp-268h] BYREF
  WCHAR pszName[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v6 = a1;
  v7 = sub_18023C2B8(a1);
  if ( v7 > 0 )
  {
    v9 = v7;
    v11 = v7;
    v10 = 8LL * v7;
    v17[0] = 0LL;
    if ( is_mul_ok(v11, 8uLL) && (int)sub_1800484CC(v8, 64, v10, v17) >= 0 )
    {
      v12 = v17[0];
      *a3 = v17[0];
      if ( *v6 )
      {
        v13 = 0LL;
        do
        {
          if ( v13 >= v9 )
            break;
          sub_180092E30(pszName, 260LL, (__int64)v6);
          sub_180458E6C(a2, pszName);
          sub_18005DC28(pszName, 0LL, v14, v17);
          v15 = -1LL;
          *((LPITEMIDLIST *)&v12->mkid.cb + v13) = v17[0];
          do
            ++v15;
          while ( v6[v15] );
          ++v4;
          v6 += v15 + 1;
          ++v13;
        }
        while ( *v6 );
      }
    }
  }
  return v4;
}
