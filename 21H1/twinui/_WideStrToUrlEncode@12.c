/*
 * XREFs of _WideStrToUrlEncode@12 @ 0x103CE6E3
 * Callers:
 *     _UrlEncode@8 @ 0x103CE69D (_UrlEncode@8.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_ShouldPercentEncode@@YGHD@Z @ 0x103CE512 (-_ShouldPercentEncode@@YGHD@Z.c)
 */

int __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, char *a2, int a3)
{
  int v5; // edi
  char *v6; // edx
  _BYTE *v7; // edx
  char v8; // cl
  unsigned int v9; // ecx
  int v10; // eax
  unsigned int v12; // [esp+0h] [ebp-18h]
  void **v13; // [esp+4h] [ebp-14h]
  void *cbMultiByte; // [esp+Ch] [ebp-Ch]
  LPSTR lpMultiByteStr; // [esp+10h] [ebp-8h] BYREF
  unsigned int v16; // [esp+14h] [ebp-4h]

  v16 = 2084;
  cbMultiByte = (void *)WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0, 0, 0, 0);
  v5 = CTLocalAllocPolicy::Alloc(64, cbMultiByte, &lpMultiByteStr, v12, v13);
  if ( v5 >= 0 )
  {
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, (int)cbMultiByte, 0, 0) <= 0 )
    {
      v5 = -2147467259;
    }
    else
    {
      v6 = lpMultiByteStr;
      while ( *v6 )
      {
        if ( _ShouldPercentEncode(*v6) )
        {
          v9 = v16;
          if ( v16 < 4 )
          {
            v5 = -2147467259;
            break;
          }
          *a2 = 37;
          a2[1] = byte_1009458C[(unsigned __int8)*v7 >> 4];
          a2 += 2;
          *a2 = byte_1009458C[*v7 & 0xF];
          v10 = -3;
        }
        else
        {
          if ( v8 == 32 )
            v8 = 43;
          *a2 = v8;
          v10 = -1;
          v9 = v16;
        }
        ++a2;
        v6 = v7 + 1;
        v16 = v10 + v9;
        if ( (int)(v10 + v9) <= 1 )
          break;
      }
      *a2 = 0;
    }
    LocalFree(lpMultiByteStr);
  }
  return v5;
}
