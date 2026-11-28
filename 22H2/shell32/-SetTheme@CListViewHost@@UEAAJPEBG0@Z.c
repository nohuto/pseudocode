/*
 * XREFs of ?SetTheme@CListViewHost@@UEAAJPEBG0@Z @ 0x18044F8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::SetTheme(CListViewHost *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  HWND v4; // rcx

  v3 = -2147467259;
  if ( (*((_BYTE *)this + 1000) & 0x20) == 0 )
  {
    v4 = (HWND)*((_QWORD *)this + 105);
    if ( v4 )
    {
      v3 = 0;
      SetWindowTheme(v4, a2, a3);
    }
  }
  return v3;
}
