/*
 * XREFs of _WideStrToUrlEncode@12 @ 0x69CB99A3
 * Callers:
 *     _UrlEncode@8 @ 0x69CB9959 (_UrlEncode@8.c)
 *     ?BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z @ 0x69D0F12C (-BuildDavSendBuffer@@YGJPAU_DAV_HTTP_SEND_BUFFER@@KPBG1PAK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_ShouldPercentEncode@@YGHD@Z @ 0x69CB957C (-_ShouldPercentEncode@@YGHD@Z.c)
 */

int __fastcall WideStrToUrlEncode(LPCWCH lpWideCharStr, char *a2, int a3)
{
  int v5; // edi
  char *v6; // edx
  _BYTE *v8; // edx
  char v9; // cl
  int v10; // eax
  unsigned int v12; // [esp+0h] [ebp-14h]
  void **v13; // [esp+4h] [ebp-10h]
  void *cbMultiByte; // [esp+Ch] [ebp-8h]
  LPSTR lpMultiByteStr; // [esp+10h] [ebp-4h] BYREF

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
          if ( (unsigned int)a3 < 4 )
          {
            v5 = -2147467259;
            break;
          }
          *a2 = 37;
          a2[1] = byte_6989A4B8[(unsigned __int8)*v8 >> 4];
          a2 += 2;
          *a2 = byte_6989A4B8[*v8 & 0xF];
          v10 = -3;
        }
        else
        {
          if ( v9 == 32 )
            v9 = 43;
          *a2 = v9;
          v10 = -1;
        }
        ++a2;
        a3 += v10;
        v6 = v8 + 1;
        if ( a3 <= 1 )
          break;
      }
      *a2 = 0;
    }
    LocalFree(lpMultiByteStr);
  }
  return v5;
}
