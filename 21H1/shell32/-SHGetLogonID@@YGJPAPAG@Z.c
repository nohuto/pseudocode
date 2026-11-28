/*
 * XREFs of ?SHGetLogonID@@YGJPAPAG@Z @ 0x6995B4D7
 * Callers:
 *     ?_CreateSharedHandleACL@@YGJHKPAPAX@Z @ 0x69922EA3 (-_CreateSharedHandleACL@@YGJHKPAPAX@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_GROUPS@@@Z @ 0x6995B53B (--$SHQueryToken@U_TOKEN_GROUPS@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_GROUPS@@@Z.c)
 */

int __thiscall SHGetLogonID(LPWSTR *this)
{
  signed int v2; // esi
  HLOCAL v3; // edi
  unsigned int v4; // eax
  _DWORD *v5; // ecx
  signed int LastError; // eax
  HLOCAL hMem; // [esp+8h] [ebp-4h] BYREF

  *this = 0;
  v2 = SHQueryToken<_TOKEN_GROUPS>(this, &hMem);
  if ( v2 >= 0 )
  {
    v3 = hMem;
    v4 = 0;
    v2 = -2147467259;
    if ( *(_DWORD *)hMem )
    {
      v5 = (char *)hMem + 8;
      while ( (*v5 & 0xC0000000) == 0 )
      {
        ++v4;
        v5 += 2;
        if ( v4 >= *(_DWORD *)hMem )
          goto LABEL_9;
      }
      if ( ConvertSidToStringSidW(*((PSID *)hMem + 2 * v4 + 1), this) )
      {
        v2 = 0;
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        if ( LastError > 0 )
          v2 = (unsigned __int16)LastError | 0x80070000;
      }
    }
LABEL_9:
    LocalFree(v3);
  }
  return v2;
}
