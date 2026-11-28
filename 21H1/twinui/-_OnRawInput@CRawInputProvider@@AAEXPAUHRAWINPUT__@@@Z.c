/*
 * XREFs of ?_OnRawInput@CRawInputProvider@@AAEXPAUHRAWINPUT__@@@Z @ 0x10347DD9
 * Callers:
 *     ?_WndProc@CRawInputProvider@@AAEJIIJ@Z @ 0x103482CA (-_WndProc@CRawInputProvider@@AAEJIIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z @ 0x10347E8D (-_OnRawKeyboardInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z.c)
 *     ?_OnRawMouseInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z @ 0x10347EF9 (-_OnRawMouseInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z.c)
 */

void __thiscall CRawInputProvider::_OnRawInput(CRawInputProvider *this, HRAWINPUT hRawInput)
{
  struct tagRAWINPUT *v3; // esi
  unsigned int pcbSize; // [esp+8h] [ebp-4h] BYREF

  pcbSize = 16;
  if ( !GetRawInputData(hRawInput, 0x10000003u, 0, &pcbSize, 0x10u) )
  {
    v3 = (struct tagRAWINPUT *)operator new[](pcbSize);
    if ( v3 && GetRawInputData(hRawInput, 0x10000003u, v3, &pcbSize, 0x10u) )
    {
      if ( v3->header.dwType )
      {
        if ( v3->header.dwType == 1 )
        {
          if ( *((_BYTE *)this + 98) )
            CRawInputProvider::_OnRawKeyboardInput(this, v3);
        }
        else if ( v3->header.dwType == 2 )
        {
          if ( *((_BYTE *)this + 96) )
            (*(void (__thiscall **)(_DWORD, _DWORD, struct tagRAWINPUT *))(**((_DWORD **)this + 23) + 12))(
              *(_DWORD *)(**((_DWORD **)this + 23) + 12),
              *((_DWORD *)this + 23),
              v3);
        }
      }
      else if ( *((_BYTE *)this + 97) )
      {
        CRawInputProvider::_OnRawMouseInput(this, v3);
      }
    }
    operator delete(v3);
  }
}
