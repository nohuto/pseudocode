/*
 * XREFs of ?WndProc@IndividualConflictsDialogHWNDElement@@UAEJPAUHWND__@@IIJ@Z @ 0x69C33BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::WndProc(
        IndividualConflictsDialogHWNDElement *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  int v6; // edi
  int v7; // edi

  if ( a3 == 275 && a4 == 1 )
  {
    if ( *((_DWORD *)this + 34) )
    {
      v6 = *((_DWORD *)this + 38);
      if ( v6 )
      {
        if ( *((_BYTE *)this + 156) )
        {
          v7 = (*(int (__thiscall **)(int))(*(_DWORD *)v6 + 140))(v6);
          if ( (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v7 + 40))(
                 v7,
                 ConflictItemElement::s_pClassInfo) )
          {
            ++*(_DWORD *)(*((_DWORD *)this + 75) + 36);
          }
        }
      }
    }
  }
  return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
}
