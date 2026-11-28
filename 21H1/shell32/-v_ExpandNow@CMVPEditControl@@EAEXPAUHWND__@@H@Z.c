/*
 * XREFs of ?v_ExpandNow@CMVPEditControl@@EAEXPAUHWND__@@H@Z @ 0x69B3EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CMVPEditControl::v_ExpandNow(CMVPEditControl *this, HWND a2, int a3)
{
  unsigned __int8 v4; // cl
  char v5; // al
  int v6; // ecx
  WPARAM v7; // [esp-8h] [ebp-10h]
  LPARAM v8; // [esp+0h] [ebp-8h]
  LPARAM v9; // [esp+0h] [ebp-8h]

  v4 = *((_BYTE *)this + 469);
  if ( ((v4 >> 1) & 1) != (a3 != 0) )
  {
    v5 = v4 & 0xFD | (a3 == 0 ? 0 : 2);
    v6 = *((_DWORD *)this + 10);
    *((_BYTE *)this + 469) = v5;
    if ( v6 )
    {
      *((_BYTE *)this + 468) |= 0x10u;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 28))(*(_DWORD *)(*(_DWORD *)v6 + 28), v6);
      if ( (*((_BYTE *)this + 469) & 2) != 0 )
      {
        HIDWORD(v7) = *((_DWORD *)this + 112) - *((_DWORD *)this + 110);
        LODWORD(v7) = *((_DWORD *)this + 111) - *((_DWORD *)this + 109);
        PostMessageW(*((HWND *)this + 53), 0x401u, v7, v8);
      }
      else
      {
        SendMessageW(*((HWND *)this + 54), 0x460u, 1uLL, v8);
        SendMessageW(*((HWND *)this + 54), 0xB7u, 0LL, v9);
      }
      *((_BYTE *)this + 468) &= ~0x10u;
    }
  }
}
