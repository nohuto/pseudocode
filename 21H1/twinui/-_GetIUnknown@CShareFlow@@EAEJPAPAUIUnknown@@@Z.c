/*
 * XREFs of ?_GetIUnknown@CShareFlow@@EAEJPAPAUIUnknown@@@Z @ 0x1037C740
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CShareFlow::_GetIUnknown(CShareFlow *this, struct IUnknown **a2)
{
  return (**((int (__thiscall ***)(_DWORD, char *, GUID *, struct IUnknown **))this - 3))(
           **((_DWORD **)this - 3),
           (char *)this - 12,
           &_GUID_00000000_0000_0000_c000_000000000046,
           a2);
}
