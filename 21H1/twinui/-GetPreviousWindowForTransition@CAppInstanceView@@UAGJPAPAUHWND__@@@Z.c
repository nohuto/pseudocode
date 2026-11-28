/*
 * XREFs of ?GetPreviousWindowForTransition@CAppInstanceView@@UAGJPAPAUHWND__@@@Z @ 0x1030B9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppInstanceView::GetPreviousWindowForTransition(CAppInstanceView *this, HWND *a2)
{
  int v2; // ecx

  *a2 = 0;
  v2 = *((_DWORD *)this + 33);
  if ( v2 )
    return (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v2 + 40))(*(_DWORD *)(*(_DWORD *)v2 + 40), v2, a2);
  else
    return -2147467259;
}
