/*
 * XREFs of ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QAEJXZ @ 0x698AC439
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ @ 0x698A518B (-_LoadFastData@CControlPanelDataWorkItem@@AAEJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ @ 0x698AB456 (-_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QAEHH@Z @ 0x698AE048 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QAEHH@Z.c)
 */

int __thiscall CControlPanelTasks::EnsureHomePageTasksLoaded(CControlPanelTasks *this)
{
  int HomePageTasks; // esi
  int v3; // ecx
  char *v4; // edi
  int v6; // [esp+Ch] [ebp-4h]

  HomePageTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 68));
  v4 = (char *)this + 4;
  if ( !*((_DWORD *)this + 1) )
  {
    v6 = 0;
    while ( HomePageTasks >= 0 )
    {
      v4 += 4;
      HomePageTasks = CDSA_Base<TASKWITHOVERRIDE>::Create(v3) != 0 ? 0 : -2147024882;
      if ( (unsigned int)++v6 >= 0xC )
      {
        if ( HomePageTasks >= 0 )
          HomePageTasks = CControlPanelTasks::_LoadHomePageTasks(this);
        break;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 68));
  return HomePageTasks;
}
