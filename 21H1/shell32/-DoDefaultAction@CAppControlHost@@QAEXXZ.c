/*
 * XREFs of ?DoDefaultAction@CAppControlHost@@QAEXXZ @ 0x698F9BEC
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z @ 0x698BED50 (-TranslateAcceleratorIO@CSaveControlsModule@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CAppControlHost::DoDefaultAction(CAppControlHost *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 55);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 44))(*(_DWORD *)(*(_DWORD *)v1 + 44), v1);
}
