/*
 * XREFs of sub_1804EBC70 @ 0x1804EBC70
 * Callers:
 *     sub_1804EBF78 @ 0x1804EBF78 (sub_1804EBF78.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024DB9C @ 0x18024DB9C (sub_18024DB9C.c)
 *     sub_1802AEC8C @ 0x1802AEC8C (sub_1802AEC8C.c)
 */

int __fastcall sub_1804EBC70(__int64 a1, __int64 a2)
{
  HKEY *phkResult; // rdi
  BYTE *v4; // rax
  HKEY v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  HKEY v8; // rcx
  DWORD cbData; // [rsp+30h] [rbp-238h] BYREF
  DWORD Type[3]; // [rsp+34h] [rbp-234h] BYREF
  WCHAR v12[264]; // [rsp+40h] [rbp-228h] BYREF

  phkResult = (HKEY *)(a2 + 48);
  if ( *(_QWORD *)(a2 + 48)
    || (LODWORD(v4) = RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)(a1 + 668), 0, 0x20019u, phkResult), !(_DWORD)v4) )
  {
    v5 = *phkResult;
    cbData = 0;
    if ( !sub_1800546DC(v5, 0LL, L"Handler", 2u, v12, 0x104u) )
      sub_1802AEC8C(v12, v6, v7, &stru_180671688, (LPVOID *)(a2 + 56));
    LODWORD(v4) = sub_18004C924(*phkResult, 0LL, L"FileName", 2u, (LPVOID *)(a2 + 8));
    if ( (_DWORD)v4 )
    {
      LODWORD(v4) = sub_18004C924(*phkResult, 0LL, L"Command", 2u, (LPVOID *)(a2 + 8));
      if ( (_DWORD)v4 )
      {
        if ( RegQueryValueExA(*phkResult, "Data", 0LL, Type, 0LL, &cbData) || !cbData )
        {
          LODWORD(v4) = sub_18024DB9C(*phkResult, L"NullFile", 0LL);
          if ( (_DWORD)v4 )
          {
            *(_DWORD *)a2 = 3;
          }
          else
          {
            LODWORD(v4) = sub_18024DB9C(*phkResult, L"Directory", 0LL);
            if ( (_DWORD)v4 )
              *(_DWORD *)a2 = 5;
          }
        }
        else
        {
          v4 = (BYTE *)CoTaskMemAlloc(cbData);
          *(_QWORD *)(a2 + 8) = v4;
          if ( v4 )
          {
            v8 = *phkResult;
            *(_DWORD *)(a2 + 16) = cbData;
            *(_DWORD *)a2 = 1;
            LODWORD(v4) = RegQueryValueExA(v8, "Data", 0LL, Type, v4, &cbData);
            if ( Type[0] == 1 )
              --*(_DWORD *)(a2 + 16);
          }
        }
      }
      else
      {
        *(_DWORD *)a2 = 4;
      }
    }
    else
    {
      *(_DWORD *)a2 = 2;
    }
  }
  return (int)v4;
}
