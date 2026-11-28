/*
 * XREFs of sub_1800A3D68 @ 0x1800A3D68
 * Callers:
 *     sub_1800BD11C @ 0x1800BD11C (sub_1800BD11C.c)
 *     sub_1802CF520 @ 0x1802CF520 (sub_1802CF520.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024DB9C @ 0x18024DB9C (sub_18024DB9C.c)
 *     sub_180531F38 @ 0x180531F38 (sub_180531F38.c)
 *     sub_1805320E4 @ 0x1805320E4 (sub_1805320E4.c)
 *     sub_180532198 @ 0x180532198 (sub_180532198.c)
 */

LSTATUS __fastcall sub_1800A3D68(
        int *a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4,
        char a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  HKEY v9; // rdi
  const WCHAR *v10; // rbx
  LSTATUS result; // eax
  int v12; // esi
  DWORD v13; // r13d
  DWORD i; // edx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  int v17; // ebx
  char v18; // al
  __int64 v19; // rax
  int v20; // edi
  int v21; // esi
  bool v22; // bl
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh]
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v28; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  const WCHAR *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  IID v35; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Name[64]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v37[40]; // [rsp+120h] [rbp+20h] BYREF

  v29 = a2;
  v31 = a6;
  v9 = a2;
  v10 = a4;
  v30 = a7;
  v32 = a4;
  result = RegOpenKeyExW(a2, a3, 0, 0x20019u, &phkResult);
  if ( !result )
  {
    v12 = *a1;
    v24 = *a1;
    v35 = stru_180625EE0;
    if ( (a5 & 2) != 0 && sub_1800546DC(phkResult, 0LL, 0LL, 2u, v37, 0x27u) >= 0 )
      SHCORE_200(v37, &v35);
    v13 = 0;
    for ( i = 0; ; i = v13 )
    {
      if ( RegEnumKeyW(phkResult, i, Name, 0x40u) )
        return RegCloseKey(phkResult);
      if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hKey) )
        break;
LABEL_11:
      ++v13;
    }
    pcbData = 4;
    if ( SHGetValueW(hKey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
    {
      if ( (unsigned int)SHCORE_200(Name, &v33)
        || (pcbData = 128, !RegQueryValueW(hKey, 0LL, Name, (PLONG)&pcbData)) && (unsigned int)SHCORE_200(Name, &v33) )
      {
        if ( !v10
          || RegOpenKeyExW(v9, v10, 0, 1u, &v28)
          || (v22 = (unsigned int)sub_18024DB9C(v28, Name, 0LL) != 0, RegCloseKey(v28), !v22) )
        {
          v18 = 1;
          if ( !a8 || (v18 = sub_180531F38(Name)) != 0 )
          {
            if ( (a5 & 1) != 0 )
              v18 = sub_1805320E4(Name);
            if ( v18 )
            {
              if ( (a5 & 4) != 0 )
              {
                if ( !(unsigned __int8)sub_180532198(Name) )
                  goto LABEL_25;
                v18 = 0;
              }
              if ( v18 )
              {
LABEL_25:
                v19 = v33 - *(_QWORD *)&v35.Data1;
                if ( v33 == *(_QWORD *)&v35.Data1 )
                  v19 = v34 - *(_QWORD *)v35.Data4;
                v20 = 0x7FFFFFFF;
                if ( !v19 )
                  v20 = v12;
                v21 = *a1;
                v17 = 0;
                if ( *a1 > 0 )
                {
                  while ( 1 )
                  {
                    v15 = (_QWORD *)sub_180040E20((__int64)a1, v17);
                    v16 = v33 - *v15;
                    if ( v33 == *v15 )
                      v16 = v34 - v15[1];
                    if ( !v16 )
                      break;
                    if ( ++v17 >= v21 )
                      goto LABEL_8;
                  }
                }
                else
                {
LABEL_8:
                  sub_180043CB0((__int64)a1, v20, &v33);
                }
                v9 = v29;
                v12 = v24;
              }
            }
          }
        }
      }
    }
    RegCloseKey(hKey);
    v10 = v32;
    goto LABEL_11;
  }
  return result;
}
