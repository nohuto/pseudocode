/*
 * XREFs of ?GetToolTip@CTopViewCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802DCA30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

HRESULT __fastcall CTopViewCommand::GetToolTip(
        CTopViewCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  UINT v4; // edx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *a3 = 0LL;
  v4 = 34816;
  if ( *((_DWORD *)this + 15) )
    v4 = ((unsigned int)SHWindowsPolicy(&POLID_DisableIndexedLibraryExperience) != 0) + 34841;
  if ( LoadStringW(g_hinst, v4, Buffer, 260) )
    return SHStrDupW(Buffer, a3);
  else
    return -2147467259;
}
