/*
 * XREFs of ?_CreateCustomCommandLinks@ConfirmationInterruptElement@@AAEJPAUIConfirmationInterrupt@@@Z @ 0x69B2357E
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B262FB (-_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall ConfirmationInterruptElement::_CreateCustomCommandLinks(
        ConfirmationInterruptElement *this,
        struct IConfirmationInterrupt *a2)
{
  int result; // eax
  unsigned int v4; // [esp+Ch] [ebp-8h] BYREF

  result = (*(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, unsigned int *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             &v4);
  if ( result >= 0 && (v4 & 0x200) != 0 )
    return (*(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, GUID *, char *))(*(_DWORD *)a2 + 28))(
             *(_DWORD *)(*(_DWORD *)a2 + 28),
             a2,
             &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             (char *)this + 132);
  return result;
}
