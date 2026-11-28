/*
 * XREFs of ?GetHomeGroupComputerStatusOnBgThread@CHomeGroupComputerStatusHelper@@QAEJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A31E
 * Callers:
 *     ?GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A2DC (-GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CHomeGroupComputerStatusHelper::GetHomeGroupComputerStatusOnBgThread(
        char **this,
        const unsigned __int16 *a2,
        enum HOMEGROUP_COMPUTER_STATE *a3)
{
  int v4; // ecx
  signed int LastError; // eax
  bool v6; // sf

  *(_DWORD *)a3 = 1;
  v4 = _AllocStringWorker<CTCoAllocPolicy>(a2, wcslen(a2), (int)(a2 + 1), this);
  if ( v4 >= 0 )
  {
    if ( SHCreateThread(
           (LPTHREAD_START_ROUTINE)CViewGroup::OnUniqueLeafCountChanged,
           this,
           0x208u,
           CHomeGroupComputerStatusHelper::_s_SyncGetComputerState) )
    {
      goto LABEL_6;
    }
    LastError = GetLastError();
    v4 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
    {
LABEL_6:
      v4 = (int)this[2];
      *(_DWORD *)a3 = this[1];
    }
  }
  return v4;
}
