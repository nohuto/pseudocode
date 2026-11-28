/*
 * XREFs of ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@KKPAPAV12@@Z @ 0x100D8037
 * Callers:
 *     ?_EnsureTaskScheduler@CInputHostLayout@@AAEJXZ @ 0x100D7F76 (-_EnsureTaskScheduler@CInputHostLayout@@AAEJXZ.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z @ 0x100D8092 (-CreateInstance@TaskScheduler@shell@@SGJABU_GUID@@PAPAV12@@Z.c)
 */

int __stdcall shell::TaskScheduler::CreateInstance(
        const struct _GUID *a1,
        _DWORD *a2,
        unsigned int a3,
        struct TaskScheduler **a4)
{
  int Instance; // ebx
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  struct TaskScheduler **v7; // [esp+4h] [ebp-Ch]

  *a2 = 0;
  Instance = shell::TaskScheduler::CreateInstance(v6, v7);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(*MEMORY[0x10] + 24))(
                 *(_DWORD *)(*MEMORY[0x10] + 24),
                 MEMORY[0x10],
                 1,
                 -2);
    if ( Instance >= 0 )
      *a2 = 0;
  }
  return Instance;
}
