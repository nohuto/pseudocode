/*
 * XREFs of WideStrToUrlEncode @ 0x1803F9560
 * Callers:
 *     UrlEncode @ 0x1803F94FC (UrlEncode.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800959CC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, char *a2)
{
  int v4; // r14d
  int v5; // esi
  void *v6; // rcx
  int v7; // edi
  LPSTR v8; // rsi
  unsigned __int64 v9; // rax
  char *v10; // rcx
  __int64 v11; // rdx
  char v12; // al
  int cbMultiByte; // [rsp+28h] [rbp-30h]
  LPSTR lpMultiByteStr; // [rsp+78h] [rbp+20h] BYREF

  v4 = 2084;
  v5 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v7 = CTLocalAllocPolicy::Alloc(v6, 64, v5, (void **)&lpMultiByteStr);
  if ( v7 >= 0 )
  {
    cbMultiByte = v5;
    v8 = lpMultiByteStr;
    LODWORD(v9) = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
    if ( (int)v9 <= 0 )
    {
      v7 = -2147467259;
    }
    else
    {
      v10 = v8;
      while ( *v10 )
      {
        LOBYTE(v9) = *v10 - 32;
        if ( (unsigned __int8)v9 <= 0x3Au && (v11 = 0x7FFFFFE03FF0001LL, _bittest64(&v11, v9))
          || (unsigned __int8)(*v10 - 97) <= 0x19u )
        {
          v12 = *v10;
          if ( *v10 == 32 )
            v12 = 43;
          *a2 = v12;
          v9 = 0xFFFFFFFFLL;
        }
        else
        {
          if ( (unsigned int)v4 < 4 )
          {
            v7 = -2147467259;
            break;
          }
          *a2 = 37;
          a2[1] = a0123456789abcd_0[(unsigned __int64)(unsigned __int8)*v10 >> 4];
          a2 += 2;
          *a2 = a0123456789abcd_0[*v10 & 0xF];
          v9 = 4294967293LL;
        }
        v4 += v9;
        ++v10;
        ++a2;
        if ( v4 <= 1 )
          break;
      }
      *a2 = 0;
    }
    LocalFree(v8);
  }
  return (unsigned int)v7;
}
