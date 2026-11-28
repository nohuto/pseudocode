/*
 * XREFs of ?v_ExecItem@CMenuStaticToolbar@@MAEJH@Z @ 0x69CE7B60
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929 (-CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z.c)
 */

int __thiscall CMenuStaticToolbar::v_ExecItem(HWND *this, unsigned int wParam)
{
  int result; // eax
  HWND v4; // ecx
  LPARAM _0; // [esp+0h] [ebp-4h]

  result = CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, wParam, 4u, 0, 0);
  if ( result )
  {
    v4 = this[54];
    if ( v4 )
    {
      PostMessageW(v4, 0x111u, wParam, _0);
      return 0;
    }
  }
  return result;
}
