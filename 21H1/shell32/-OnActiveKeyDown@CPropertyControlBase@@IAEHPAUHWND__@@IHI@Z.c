/*
 * XREFs of ?OnActiveKeyDown@CPropertyControlBase@@IAEHPAUHWND__@@IHI@Z @ 0x69BE77BA
 * Callers:
 *     ?_SubclassWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0ED9C (-_SubclassWndProc@CDropListControlBase@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?_SubclassWndProc@CHyperlinkPropertyControl@@AAGJPAUHWND__@@IIJ@Z @ 0x69B0EEEC (-_SubclassWndProc@CHyperlinkPropertyControl@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z @ 0x69B0EFDD (-_subclassProc@CTextPropertyControl@@AAEJPAUHWND__@@IIJIK@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z @ 0x69B3CBF5 (-_OnEditKeyDown@CMVPEditControl@@AAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPropertyControlBase::OnActiveKeyDown(
        CPropertyControlBase *this,
        HWND a2,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  int v5; // ebx
  int v7; // edi
  void (__thiscall *v8)(_DWORD, int, BOOL); // esi
  int v10; // ecx
  int v11; // ecx
  BOOL v12; // [esp-4h] [ebp-10h]

  v5 = 0;
  switch ( a3 )
  {
    case 9u:
      goto LABEL_5;
    case 0xDu:
      (*(void (__thiscall **)(CPropertyControlBase *))(*(_DWORD *)this + 32))(this);
      v11 = *((_DWORD *)this + 10);
      if ( v11 )
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11 + 12))(*(_DWORD *)(*(_DWORD *)v11 + 12), v11, 0);
      return 1;
    case 0x1Bu:
      (*(void (__thiscall **)(CPropertyControlBase *))(*(_DWORD *)this + 36))(this);
      v10 = *((_DWORD *)this + 10);
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v10 + 16))(
          *(_DWORD *)(*(_DWORD *)v10 + 16),
          *((_DWORD *)this + 10));
      return 1;
    case 0x75u:
LABEL_5:
      (*(void (__thiscall **)(CPropertyControlBase *))(*(_DWORD *)this + 32))(this);
      v7 = *((_DWORD *)this + 10);
      if ( v7 )
      {
        v8 = *(void (__thiscall **)(_DWORD, int, BOOL))(*(_DWORD *)v7 + 24);
        v12 = GetKeyState(16) >= 0;
        v8(v8, v7, v12);
      }
      return 1;
  }
  return v5;
}
