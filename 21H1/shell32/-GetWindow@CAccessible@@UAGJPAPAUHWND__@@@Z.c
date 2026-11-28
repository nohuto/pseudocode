/*
 * XREFs of ?GetWindow@CAccessible@@UAGJPAPAUHWND__@@@Z @ 0x69CDCAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAccessible::GetWindow(CAccessible *this, HWND *a2)
{
  int v2; // eax
  HWND v3; // eax

  *a2 = 0;
  if ( ((*((_DWORD *)this + 16) >> 1) & 7) == 1 )
  {
    v3 = (HWND)*((_DWORD *)this + 4);
  }
  else
  {
    if ( ((*((_DWORD *)this + 16) >> 1) & 7) == 2 )
    {
      v2 = *((_DWORD *)this + 8);
    }
    else
    {
      if ( ((*((_DWORD *)this + 16) >> 1) & 7) != 4 )
        return -2147467259;
      v2 = *((_DWORD *)this + 11);
    }
    v3 = *(HWND *)(v2 + 8);
  }
  *a2 = v3;
  if ( v3 )
    return 0;
  return -2147467259;
}
