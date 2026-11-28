/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ @ 0x102C7238
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QAEJXZ @ 0x102C6A47 (-CreateAndShow@CLockScreenConsentDialog@@QAEJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SetContent@CMessageDialogHelper@@QAEJPBG@Z @ 0x102C6E30 (-SetContent@CMessageDialogHelper@@QAEJPBG@Z.c)
 */

int __thiscall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  int v2; // eax
  UINT v3; // ecx
  char v4; // bl
  int result; // eax
  unsigned int v6; // [esp+0h] [ebp-424h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-420h]
  bool v8; // [esp+Fh] [ebp-415h]
  unsigned __int16 v9[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+218h] [ebp-20Ch] BYREF

  if ( SHWindowsPolicy(POLID_DisableLockScreenAppNotifications) )
  {
    v2 = 10516;
    v3 = 10515;
  }
  else
  {
    v2 = 10514;
    v3 = 10513;
  }
  v4 = 0;
  v8 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    v8 = *((_DWORD *)this + 7) != 0;
    v3 = v8 + 10533;
  }
  else if ( *((_DWORD *)this + 5) )
  {
    v4 = 1;
    v3 = v2;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v3, Buffer, 260) - 1) > 0x103 )
    return -2147024774;
  if ( v4 )
  {
    result = StringCchPrintfW(v9, 0x104u, (const unsigned __int16 *)Buffer, *((_DWORD *)this + 1));
  }
  else if ( v8 )
  {
    result = StringCchPrintfW(v9, 0x104u, (const unsigned __int16 *)Buffer, *((_DWORD *)this + 2));
  }
  else
  {
    result = StringCchCopyW(260, (char *)v9, (unsigned __int16 *)Buffer, v6, v7);
  }
  if ( result >= 0 )
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), v9);
  return result;
}
