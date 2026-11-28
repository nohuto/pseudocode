/*
 * XREFs of ?GetScheduler@CMenuBandState@@QAEPAUIShellTaskScheduler@@XZ @ 0x69CD4D47
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z @ 0x69CE4280 (-_GetBitmap@CMenuSFToolbar@@MAEHHPAVIBDATA@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

struct IShellTaskScheduler *__thiscall CMenuBandState::GetScheduler(CMenuBandState *this)
{
  _DWORD *v1; // edi

  v1 = (_DWORD *)((char *)this + 16);
  if ( *((_DWORD *)this + 4)
    || SHCoCreateInstance(
         0,
         &CLSID_ShellTaskScheduler,
         0,
         &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
         (void **)this + 4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v1 + 4))(*(_DWORD *)(*(_DWORD *)*v1 + 4), *v1);
  }
  return (struct IShellTaskScheduler *)*v1;
}
