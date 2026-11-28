/*
 * XREFs of sub_18053A32C @ 0x18053A32C
 * Callers:
 *     sub_18053A2C0 @ 0x18053A2C0 (sub_18053A2C0.c)
 *     sub_1805AA448 @ 0x1805AA448 (sub_1805AA448.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 */

__int64 __fastcall sub_18053A32C(LPCWCH lpWideCharStr, char *a2, int a3)
{
  int v6; // esi
  __int64 v7; // rcx
  int v8; // edi
  LPSTR v9; // rsi
  unsigned __int64 v10; // rax
  char *v11; // rcx
  __int64 v12; // rdx
  char v13; // al
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v6 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v8 = sub_1800484CC(v7, 64, v6, &lpMultiByteStr);
  if ( v8 >= 0 )
  {
    cbMultiByte = v6;
    v9 = lpMultiByteStr;
    LODWORD(v10) = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
    if ( (int)v10 <= 0 )
    {
      v8 = -2147467259;
    }
    else
    {
      v11 = v9;
      while ( *v11 )
      {
        LOBYTE(v10) = *v11 - 32;
        if ( (unsigned __int8)v10 <= 0x3Au && (v12 = 0x7FFFFFE03FF0001LL, _bittest64(&v12, v10))
          || (unsigned __int8)(*v11 - 97) <= 0x19u )
        {
          v13 = *v11;
          if ( *v11 == 32 )
            v13 = 43;
          *a2 = v13;
          v10 = 0xFFFFFFFFLL;
        }
        else
        {
          if ( (unsigned int)a3 < 4 )
          {
            v8 = -2147467259;
            break;
          }
          *a2 = 37;
          a2[1] = a0123456789abcd_1[(unsigned __int64)(unsigned __int8)*v11 >> 4];
          a2 += 2;
          *a2 = a0123456789abcd_1[*v11 & 0xF];
          v10 = 4294967293LL;
        }
        ++a2;
        a3 += v10;
        ++v11;
        if ( a3 <= 1 )
          break;
      }
      *a2 = 0;
    }
    LocalFree(v9);
  }
  return (unsigned int)v8;
}
