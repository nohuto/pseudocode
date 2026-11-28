/*
 * XREFs of ?SetTaskScheduler@CShellItemThumbnailElement@@QAEJPAUIShellTaskScheduler@@@Z @ 0x103E2640
 * Callers:
 *     ?SetTaskScheduler@CAppListTileElement@@QAEJPAUIShellTaskScheduler@@@Z @ 0x102B5726 (-SetTaskScheduler@CAppListTileElement@@QAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z @ 0x1036ADC2 (-SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z @ 0x100AE2A8 (--0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CShellItemThumbnailElement::SetTaskScheduler(
        CShellItemThumbnailElement *this,
        struct IShellTaskScheduler *a2)
{
  shell::TaskScheduler *v2; // eax
  int v3; // edi
  shell::TaskScheduler *v4; // ebx
  CShellItemThumbnailElement *v5; // eax
  int v6; // ecx
  _DWORD **v7; // ecx
  int v9; // [esp-14h] [ebp-24h]
  void *v10; // [esp+8h] [ebp-8h]

  v2 = (shell::TaskScheduler *)operator new(0x14u);
  v3 = 0;
  if ( v2 )
    v4 = shell::TaskScheduler::TaskScheduler(v2, a2, &TOID_ShellItemThumbnailElement);
  else
    v4 = 0;
  if ( !v4 )
    return -2147024882;
  v5 = this;
  v6 = *((_DWORD *)this + 35);
  if ( v6 )
  {
    v9 = *(_DWORD *)(v6 + 16);
    (*(void (__thiscall **)(_DWORD, int, GUID *, _DWORD, _DWORD))(*(_DWORD *)v9 + 16))(
      *(_DWORD *)(*(_DWORD *)v9 + 16),
      v9,
      &GUID_NULL,
      *((_DWORD *)this + 35),
      0);
    v5 = this;
    v7 = (_DWORD **)*((_DWORD *)this + 35);
    v10 = v7;
    if ( v7 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v7[4] + 8))(*(_DWORD *)(*v7[4] + 8), v7[4]);
      operator delete(v10);
      v5 = this;
    }
  }
  *((_DWORD *)v5 + 35) = v4;
  return v3;
}
