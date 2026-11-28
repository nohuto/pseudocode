/*
 * XREFs of ?v_GetState@CMenuStaticToolbar@@MAEJHPAUtagSMDATA@@@Z @ 0x69CE7CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __thiscall CMenuStaticToolbar::v_GetState(CMenuStaticToolbar *this, UINT a2, struct tagSMDATA *a3)
{
  UINT ButtonCmd; // eax
  unsigned int v5; // eax
  IUnknown *v6; // ecx
  LPARAM v8; // [esp+0h] [ebp-8h]

  a3->dwMask = 2;
  a3->hmenu = (HMENU)*((_DWORD *)this + 57);
  a3->hwnd = (HWND)*((_DWORD *)this + 54);
  a3->uIdParent = *((_DWORD *)this + 58);
  ButtonCmd = a2;
  if ( a2 == -1 )
  {
    v5 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x447u, 0LL, v8);
    ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v5);
  }
  a3->uId = ButtonCmd;
  v6 = *((_DWORD *)this + 5) != 0 ? (IUnknown *)(*((_DWORD *)this + 5) + 60) : 0;
  a3->punk = v6;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v6->AddRef)(v6->AddRef, v6);
  return 0;
}
