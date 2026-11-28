/*
 * XREFs of ?_GetRecycleBinSecurityDescriptor@@YGJPAPAX@Z @ 0x6991A54D
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z @ 0x69919EB3 (-_ValidateRecycleBinDirAces@@YGJPAU_ACL@@@Z.c)
 *     ?_CreateRecycleBinDirectory@@YGJPBGH@Z @ 0x69AE011C (-_CreateRecycleBinDirectory@@YGJPBGH@Z.c)
 * Callees:
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _GetRecycleBinSecurityDescriptor(PSECURITY_DESCRIPTOR *this)
{
  signed int v2; // esi
  unsigned int v3; // kr00_4
  unsigned __int16 *v4; // eax
  WCHAR *v5; // edi
  signed int LastError; // eax
  bool v8; // sf
  SIZE_T v9; // [esp-4h] [ebp-20h]
  unsigned int uBytes; // [esp+10h] [ebp-Ch] BYREF
  unsigned __int16 *uBytes_4; // [esp+14h] [ebp-8h]

  *this = 0;
  v2 = SHGetUserSid();
  if ( v2 >= 0 )
  {
    v3 = wcslen(uBytes_4);
    v2 = ULongLongToULong(2LL * (v3 + 72), &uBytes);
    if ( v2 >= 0 )
    {
      LODWORD(v9) = uBytes;
      v4 = (unsigned __int16 *)LocalAlloc(0x40u, v9);
      v5 = v4;
      if ( v4 )
      {
        v2 = StringCchPrintfW(
               v4,
               v3 + 72,
               L"D:P(A;CIOI;GA;;;BA)(A;CIOI;GA;;;SY)(A;CIOI;GA;;;%s)S:(ML;CIOIIO;1;;;LW)",
               uBytes_4);
        if ( v2 >= 0 )
        {
          if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, this, 0) )
          {
            v2 = 0;
          }
          else
          {
            LastError = GetLastError();
            v2 = LastError;
            v8 = LastError < 0;
            if ( LastError > 0 )
            {
              v2 = (unsigned __int16)LastError | 0x80070000;
              v8 = 1;
            }
            if ( !v8 )
              v2 = -2147467259;
          }
        }
        LocalFree(v5);
      }
      else
      {
        v2 = -2147024882;
      }
    }
    LocalFree(uBytes_4);
  }
  return v2;
}
