/*
 * XREFs of ?_OnKey@CMenuAgent@@QAEHI@Z @ 0x69CE9973
 * Callers:
 *     ?MsgHook@CMenuAgent@@SGJHIJ@Z @ 0x69CE93C0 (-MsgHook@CMenuAgent@@SGJHIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMenuAgent::_OnKey(HWND *this, unsigned int a2)
{
  bool v3; // zf
  unsigned int v4; // eax
  unsigned int v5; // eax
  int v7; // [esp-4h] [ebp-8h]

  v3 = (GetWindowLongW(this[1], -20) & 0x400000) == 0;
  v4 = a2;
  if ( !v3 )
  {
    if ( a2 == 37 )
    {
      v7 = 39;
    }
    else
    {
      if ( a2 != 39 )
        goto LABEL_7;
      v7 = 37;
    }
    v4 = v7;
  }
LABEL_7:
  v5 = v4 - 37;
  if ( v5 )
  {
    if ( v5 != 2 )
      return 0;
    if ( !this[8] || ((unsigned __int8)this[7] & 0x12) != 0x10 )
      (*(void (__thiscall **)(_DWORD, HWND, int))(*(_DWORD *)this[4] + 36))(
        *(_DWORD *)(*(_DWORD *)this[4] + 36),
        this[4],
        4);
  }
  else if ( !this[8] || this[8] == (HWND)GetSubMenu(*((HMENU *)this[3] + 43), *((_DWORD *)this[3] + 42)) )
  {
    (*(void (__thiscall **)(_DWORD, HWND, int))(*(_DWORD *)this[4] + 36))(
      *(_DWORD *)(*(_DWORD *)this[4] + 36),
      this[4],
      3);
  }
  return 1;
}
