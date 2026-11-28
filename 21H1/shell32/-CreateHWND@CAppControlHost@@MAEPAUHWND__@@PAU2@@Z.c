/*
 * XREFs of ?CreateHWND@CAppControlHost@@MAEPAUHWND__@@PAU2@@Z @ 0x698D1F70
 * Callers:
 *     ?OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z @ 0x698D1D60 (-OnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAppControlHost::CreateHWND(CAppControlHost *this, HWND a2)
{
  int (__thiscall *v3)(_DWORD, _DWORD, HWND, char *, int *); // ecx
  int v5; // [esp+Ch] [ebp-8h] BYREF

  v5 = 0;
  *((_DWORD *)this + 58) = a2;
  SHSetWindowBits(a2, -20, 0x10000, 0x10000);
  v3 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, char *, int *))(**((_DWORD **)this + 55) + 12);
  if ( v3(v3, *((_DWORD *)this + 55), a2, this != 0 ? (char *)this + 212 : 0, &v5) >= 0 )
    DirectUI::Element::AddListener(this, this != 0 ? (CAppControlHost *)((char *)this + 216) : 0);
  return v5;
}
