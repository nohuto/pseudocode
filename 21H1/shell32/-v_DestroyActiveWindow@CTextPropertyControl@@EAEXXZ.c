/*
 * XREFs of ?v_DestroyActiveWindow@CTextPropertyControl@@EAEXXZ @ 0x69B0F990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CTextPropertyControl::v_DestroyActiveWindow(CTextPropertyControl *this)
{
  LPARAM v2; // [esp+0h] [ebp-8h]

  *((_DWORD *)this + 12) = SendMessageW((HWND)*((_DWORD *)this + 16), 0xB8u, 0LL, v2);
  SafeDestroyWindow((HWND *)this + 16);
}
