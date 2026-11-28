/*
 * XREFs of ?_InvokeDesktopPicker@CImmersiveOpenWithUI@@AAEXXZ @ 0x1028A9DC
 * Callers:
 *     _lambda_4b40d30931b71682aa7052f40ac525c2_::_lambda_invoker_stdcall_ @ 0x10282A90 (_lambda_4b40d30931b71682aa7052f40ac525c2_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CImmersiveOpenWithUI::_InvokeDesktopPicker(CImmersiveOpenWithUI *this)
{
  WCHAR *v2; // ecx
  WCHAR v3; // dx
  int v4; // ecx
  _BYTE v5[520]; // [esp+Ch] [ebp-61Ch] BYREF
  WCHAR Buffer[260]; // [esp+214h] [ebp-414h] BYREF
  WCHAR v7[260]; // [esp+41Ch] [ebp-20Ch] BYREF

  SHExpandEnvironmentStringsW(L"%ProgramFiles%", v5, 260);
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0xC2Eu, Buffer, 260) && LoadStringW((HINSTANCE)&_ImageBase, 0xC33u, v7, 260) )
  {
    v2 = v7;
    if ( v7[0] )
    {
      v3 = v7[0];
      do
      {
        if ( v3 == 35 )
          *v2 = 0;
        v3 = *++v2;
      }
      while ( *v2 );
    }
    if ( IsWindow(*((HWND *)this + 8)) )
      v4 = *((_DWORD *)this + 8);
    else
      v4 = 0;
    SHGetFileNameFromBrowse(v4, (char *)this + 320, 260, v5, 0, v7, Buffer, 1);
  }
}
