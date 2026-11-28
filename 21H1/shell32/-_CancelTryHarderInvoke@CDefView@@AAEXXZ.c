/*
 * XREFs of ?_CancelTryHarderInvoke@CDefView@@AAEXXZ @ 0x698FFCCF
 * Callers:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ?_StopCollection@CDefView@@AAEXXZ @ 0x698FFC94 (-_StopCollection@CDefView@@AAEXXZ.c)
 *     ?OnInvokeTryHarder@CDefView@@UAGJPAUITryHarderItem@@@Z @ 0x69A435A0 (-OnInvokeTryHarder@CDefView@@UAGJPAUITryHarderItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDefView::_CancelTryHarderInvoke(CDefView *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 628);
  v2 = *((_DWORD *)this + 157);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 36))(*(_DWORD *)(*(_DWORD *)v2 + 36), v2);
    SafeRelease<IBrowserProgressSessionProvider>(v1);
  }
}
