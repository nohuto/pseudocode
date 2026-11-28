/*
 * XREFs of ?GetToolTip@CTopViewCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69AE1D30
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CTopViewCommand::GetToolTip(CTopViewCommand *this, struct IShellItemArray *a2, LPWSTR *ppwsz)
{
  UINT v3; // ecx
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  v3 = 34816;
  *ppwsz = 0;
  if ( *((_DWORD *)this + 12) )
    v3 = (SHWindowsPolicy(POLID_DisableIndexedLibraryExperience) != 0) + 34841;
  if ( LoadStringW(g_hinst, v3, Buffer, 260) )
    return SHStrDupW(Buffer, ppwsz);
  else
    return -2147467259;
}
