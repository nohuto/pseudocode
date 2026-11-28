/*
 * XREFs of sub_1805A14B8 @ 0x1805A14B8
 * Callers:
 *     sub_1805A314C @ 0x1805A314C (sub_1805A314C.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18059FAE4 @ 0x18059FAE4 (sub_18059FAE4.c)
 *     sub_1805A0A80 @ 0x1805A0A80 (sub_1805A0A80.c)
 *     sub_1805A1744 @ 0x1805A1744 (sub_1805A1744.c)
 */

char __fastcall sub_1805A14B8(_DWORD *a1, unsigned int a2, const WCHAR *a3, __int64 a4)
{
  LSTATUS v6; // eax
  int v7; // ecx
  __int64 v8; // rdx
  char v9; // di
  __int64 v10; // rbx
  __time64_t v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __time64_t v14; // rax
  _QWORD v16[4]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp+7h] BYREF
  __int64 v18; // [rsp+58h] [rbp+Fh] BYREF
  const WCHAR *v19; // [rsp+60h] [rbp+17h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+1Fh] BYREF
  int v21; // [rsp+70h] [rbp+27h] BYREF
  int v22; // [rsp+74h] [rbp+2Bh] BYREF

  v20 = a2;
  v18 = a4;
  v19 = a3;
  v6 = sub_1800C41E4(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         L"LastShownScenario",
         &v21);
  v7 = v21;
  if ( v6 < 0 )
    v7 = 11;
  v22 = v7;
  v17 = sub_1805A1744(a1, v20, v18);
  v9 = 1;
  if ( v17 )
  {
    v16[0] = &v17;
    v16[1] = &v18;
    v16[2] = &v22;
    v16[3] = &v20;
    if ( sub_1805A0A80((__int64)v16, v8) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(v17 + 48), -1, a3, -1, 1) == 2 )
      {
        if ( *(_DWORD *)(v17 + 40) < *a1 )
          return v9;
        v10 = *(_QWORD *)(v17 + 32);
        v11 = time64(0LL);
        if ( (double)(int)a1[1] > o__difftime64(v11, v10) )
        {
          v12 = *(_DWORD *)(v17 + 40);
          v9 = 0;
        }
        else
        {
          v12 = 0;
        }
        *(_DWORD *)(v17 + 40) = v12;
      }
      else
      {
        v13 = *(_QWORD *)(v17 + 32);
        v14 = time64(0LL);
        if ( (double)(int)a1[1] < o__difftime64(v14, v13) )
          return v9;
        v9 = 0;
      }
      if ( !v9 )
      {
        v21 = 0;
        sub_18059FAE4((__int64 *)&v19, &v20, &v21);
      }
    }
  }
  return v9;
}
