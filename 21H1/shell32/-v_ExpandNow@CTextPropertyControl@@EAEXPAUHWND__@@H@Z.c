/*
 * XREFs of ?v_ExpandNow@CTextPropertyControl@@EAEXPAUHWND__@@H@Z @ 0x69B0FCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CTextPropertyControl::v_ExpandNow(CTextPropertyControl *this, HWND a2, int a3)
{
  int v3; // ecx

  if ( !*((_DWORD *)this + 56) && *((_DWORD *)this + 57) && *((_DWORD *)this + 58) != a3 )
  {
    *((_DWORD *)this + 58) = a3;
    v3 = *((_DWORD *)this + 10);
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 28))(*(_DWORD *)(*(_DWORD *)v3 + 28), v3);
  }
}
