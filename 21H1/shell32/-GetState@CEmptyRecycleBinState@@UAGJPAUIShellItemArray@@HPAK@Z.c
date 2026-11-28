/*
 * XREFs of ?GetState@CEmptyRecycleBinState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69AF3660
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRecycleBinIconEmpty@@YGJXZ @ 0x69ADFAD6 (-IsRecycleBinIconEmpty@@YGJXZ.c)
 */

int __stdcall CEmptyRecycleBinState::GetState(
        CEmptyRecycleBinState *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v4; // eax
  BOOL v6; // eax

  *a4 = 1;
  v4 = *((_DWORD *)this + 2);
  if ( v4 == -1 )
  {
    if ( !a3 )
      return -2147483638;
    v6 = IsRecycleBinIconEmpty() == 0;
    *a4 = v6;
    *((_DWORD *)this + 2) = v6;
  }
  else
  {
    *a4 = v4;
  }
  return 0;
}
