/*
 * XREFs of ?_ResetUserEventTimer@CUserEventTimer@@AAEJPAUHWND__@@IIH@Z @ 0x69B9F792
 * Callers:
 *     ?SetUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z @ 0x69B9F480 (-SetUserEventTimer@CUserEventTimer@@UAGJPAUHWND__@@IIPAUIUserEventTimerCallback@@PAK@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CUserEventTimer::_ResetUserEventTimer(HDPA *this, HWND a2, unsigned int a3, unsigned int a4, int i)
{
  _DWORD *Ptr; // esi
  int result; // eax
  INT_PTR v8; // [esp-4h] [ebp-Ch]

  LODWORD(v8) = i;
  Ptr = g_pfn_DPA_GetPtr(this[2], v8);
  Ptr[3] = a4;
  Ptr[4] = a4 / (unsigned int)this[6];
  result = 0;
  Ptr[6] = 1;
  return result;
}
