/*
 * XREFs of ?WaitForHomeGroupMachineToWake@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBG@Z @ 0x69C42BE4
 * Callers:
 *     ?_DisplayWaitFlyout@CPublishedItemsFolder@@AAEJPBG@Z @ 0x69B4B289 (-_DisplayWaitFlyout@CPublishedItemsFolder@@AAEJPBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge WaitForHomeGroupMachineToWake@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        const WCHAR *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const unsigned __int16 *a5)
{
  int v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  int pData; // [esp+10h] [ebp-20h] BYREF
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  LPVOID v12; // [esp+18h] [ebp-18h] BYREF
  int v13; // [esp+1Ch] [ebp-14h]
  int v14; // [esp+2Ch] [ebp-4h]

  pv = 0;
  v12 = 0;
  v13 = -2147467259;
  v14 = 0;
  pData = a2;
  v6 = _AllocStringWorker<CTCoAllocPolicy>(a3, wcslen(a3), (int)(a3 + 1), (char **)&v12);
  if ( v6 >= 0 )
  {
    v6 = SHILClone(&pv, a1, v6);
    if ( v6 >= 0 )
    {
      if ( SHCreateThread(
             (LPTHREAD_START_ROUTINE)CViewGroup::OnUniqueLeafCountChanged,
             &pData,
             0x208u,
             s_SyncShowWakeFlyout) )
      {
        v6 = v13;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError;
        v8 = LastError < 0;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
          v6 = -2147467259;
      }
    }
  }
  v14 = 1;
  CoTaskMemFree(pv);
  CoTaskMemFree(v12);
  return v6;
}
