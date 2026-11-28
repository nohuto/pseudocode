/*
 * XREFs of ?ScrollLine@CScrollingHwnd@@UAGJHG@Z @ 0x69A8F1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CScrollingHwnd::ScrollLine(HWND *this, char a2, unsigned __int16 a3)
{
  int v3; // eax
  int v4; // eax
  LPARAM v6; // [esp+0h] [ebp-8h]

  if ( (a2 & 1) != 0 )
  {
    v3 = a3 << 16;
  }
  else
  {
    if ( (a2 & 2) == 0 )
      goto LABEL_6;
    v3 = (a3 << 16) | 1;
  }
  SendMessageW(this[2], 0x115u, (unsigned int)v3, v6);
LABEL_6:
  if ( (a2 & 4) != 0 )
  {
    v4 = a3 << 16;
LABEL_10:
    SendMessageW(this[2], 0x114u, (unsigned int)v4, v6);
    return 0;
  }
  if ( (a2 & 8) != 0 )
  {
    v4 = (a3 << 16) | 1;
    goto LABEL_10;
  }
  return 0;
}
