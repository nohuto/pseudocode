/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E168F
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YGJK_NPAGPAK@Z @ 0x101DF639 (-GetProcessWorkingDirectoryByPID@Common@@YGJK_NPAGPAK@Z.c)
 */

int __thiscall CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
        CQueryKnownGameList *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  int result; // eax
  int v5; // eax
  void *v6; // esi
  int ProcessWorkingDirectoryByPID; // edi
  Common *v8; // edi
  void *v9; // edi
  int v10; // edx
  unsigned int v11; // [esp+0h] [ebp-28h]
  char *v12; // [esp+4h] [ebp-24h]
  unsigned int *v13; // [esp+8h] [ebp-20h]
  int v14; // [esp+14h] [ebp-14h] BYREF
  unsigned __int16 v15[6]; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      944,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      v11,
      v12,
      (int)v13);
    return -2147467261;
  }
  v5 = *((_DWORD *)this + 183);
  if ( !v5 )
  {
    *(_DWORD *)v15 = 260;
    v6 = 0;
    v8 = (Common *)operator new[](0x208u);
    if ( v8 )
    {
      operator delete[](0);
      v6 = v8;
      ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(
                                       1,
                                       a2,
                                       v8,
                                       v15,
                                       v11,
                                       (unsigned __int16 *)v12,
                                       v13);
      if ( ProcessWorkingDirectoryByPID == -2147024774 )
      {
        v9 = operator new[](2 * *(_DWORD *)v15);
        if ( v9 != v6 )
        {
          operator delete[](v6);
          v6 = v9;
        }
        if ( !v6 )
        {
          v10 = 974;
LABEL_19:
          ProcessWorkingDirectoryByPID = -2147024882;
          goto LABEL_20;
        }
        ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(
                                         1,
                                         a2,
                                         (Common *)v6,
                                         v15,
                                         v11,
                                         (unsigned __int16 *)v12,
                                         v13);
      }
      if ( ProcessWorkingDirectoryByPID >= 0 )
        goto LABEL_8;
      v10 = 980;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        v10,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)ProcessWorkingDirectoryByPID,
        v11,
        v12,
        (int)v13);
      goto LABEL_21;
    }
    v10 = 966;
    goto LABEL_19;
  }
  result = (*(int (__thiscall **)(_DWORD, int, DWORD, _DWORD, int *))(*(_DWORD *)v5 + 20))(
             *(_DWORD *)(*(_DWORD *)v5 + 20),
             v5,
             a2,
             0,
             &v14);
  if ( result < 0 )
    return result;
  v6 = operator new[](2 * v14);
  v16 = 0;
  if ( v6 )
  {
    ProcessWorkingDirectoryByPID = (*(int (__thiscall **)(_DWORD, _DWORD, DWORD, void *, int *))(**((_DWORD **)this + 183)
                                                                                               + 20))(
                                     *(_DWORD *)(**((_DWORD **)this + 183) + 20),
                                     *((_DWORD *)this + 183),
                                     a2,
                                     v6,
                                     &v14);
    if ( ProcessWorkingDirectoryByPID < 0 )
      goto LABEL_21;
LABEL_8:
    *a3 = (const unsigned __int16 *)v6;
    operator delete[](0);
    return 0;
  }
  ProcessWorkingDirectoryByPID = -2147024882;
  wil::details::in1diag3::Return_Hr(
    953,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (void *)0x8007000E,
    v11,
    v12,
    (int)v13);
  v6 = 0;
LABEL_21:
  operator delete[](v6);
  return ProcessWorkingDirectoryByPID;
}
