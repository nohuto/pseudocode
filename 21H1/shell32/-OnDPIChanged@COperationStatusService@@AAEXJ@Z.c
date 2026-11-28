/*
 * XREFs of ?OnDPIChanged@COperationStatusService@@AAEXJ@Z @ 0x69B1E7DE
 * Callers:
 *     ?OnMessage@COperationStatusService@@EAEJIIJPAJ@Z @ 0x69B1F9C0 (-OnMessage@COperationStatusService@@EAEJIIJPAJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COperationStatusService::OnDPIChanged(COperationStatusService *this, int *a2)
{
  DirectUI::Element *v3; // ecx
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  HWND HWND; // eax
  HWND v8; // eax
  DirectUI::Element *v9; // ecx
  int Y; // [esp+Ch] [ebp-10h]
  COperationStatusService *v11; // [esp+10h] [ebp-Ch]
  unsigned int v12; // [esp+14h] [ebp-8h] BYREF

  v12 = 0;
  v3 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v11 = this;
  if ( v3 )
    DirectUI::Element::StartDefer(v3, &v12);
  v4 = *a2;
  v5 = a2[3] - a2[1];
  v6 = a2[2] - *a2;
  Y = a2[1];
  HWND = DirectUI::NativeHWNDHost::GetHWND(v11);
  MoveWindow(HWND, v4, Y, v6, v5, 1);
  v8 = DirectUI::NativeHWNDHost::GetHWND(v11);
  InvalidateRect(v8, 0, 1);
  v9 = (DirectUI::Element *)*((_DWORD *)v11 + 32);
  if ( v9 )
    DirectUI::Element::EndDefer(v9, v12);
}
