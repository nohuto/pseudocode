/*
 * XREFs of ?v_DestroyActiveWindow@CMVPEditControl@@EAEXXZ @ 0x69B3EF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CMVPEditControl::v_DestroyActiveWindow(CMVPEditControl *this)
{
  HWND *v1; // esi
  LPARAM v2; // [esp+0h] [ebp-8h]

  v1 = (HWND *)((char *)this + 212);
  *((_DWORD *)this + 12) = SendMessageW((HWND)*((_DWORD *)this + 53), 0xB8u, 0LL, v2);
  SafeDestroyWindow(v1);
}
