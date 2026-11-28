/*
 * XREFs of ?v_DestroyActiveWindow@CDropListControlBase@@MAEXXZ @ 0x69B0F970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CDropListControlBase::v_DestroyActiveWindow(CDropListControlBase *this)
{
  *((_DWORD *)this + 16) = 0;
  SafeDestroyWindow((HWND *)this + 51);
}
