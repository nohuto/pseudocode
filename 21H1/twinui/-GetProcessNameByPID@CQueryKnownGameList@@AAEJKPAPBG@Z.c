/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x100B51B4
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5420 (-GetGameEntryFromPID@CQueryKnownGameList@@UAGJKPAPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z @ 0x100B5247 (-GetProcessImageInfoByPID@Common@@YGJKPAGPAK01@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CQueryKnownGameList::GetProcessNameByPID(
        CQueryKnownGameList *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  int v4; // eax
  void *v5; // esi
  void *v6; // edi
  int ProcessImageInfoByPID; // edi
  int result; // eax
  void *v9; // edi
  unsigned int *v10; // [esp+0h] [ebp-28h]
  char *v11; // [esp+4h] [ebp-24h]
  unsigned int *v12; // [esp+8h] [ebp-20h]
  unsigned int v13; // [esp+14h] [ebp-14h] BYREF
  _DWORD v14[4]; // [esp+18h] [ebp-10h] BYREF

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      (unsigned int)v10,
      v11,
      (int)v12);
    return -2147467261;
  }
  v4 = *((_DWORD *)this + 183);
  if ( !v4 )
  {
    v14[0] = 260;
    v5 = 0;
    v6 = operator new[](0x208u, (const struct std::nothrow_t *)std::nothrow);
    if ( v6 )
    {
      operator delete[](0);
      v5 = v6;
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID((Common *)v14, 0, 0, v10, (unsigned __int16 *)v11, v12);
      if ( ProcessImageInfoByPID != -2147024774 )
        goto LABEL_5;
      v9 = operator new[](
             (unsigned __int64)v14[0] >> 31 != 0 ? -1 : 2 * v14[0],
             (const struct std::nothrow_t *)std::nothrow);
      if ( v9 != v5 )
      {
        operator delete[](v5);
        v5 = v9;
      }
      if ( v5 )
      {
        ProcessImageInfoByPID = Common::GetProcessImageInfoByPID((Common *)v14, 0, 0, v10, (unsigned __int16 *)v11, v12);
LABEL_5:
        if ( ProcessImageInfoByPID >= 0 )
        {
LABEL_6:
          *a3 = (const unsigned __int16 *)v5;
          operator delete[](0);
          return 0;
        }
        goto LABEL_20;
      }
    }
    ProcessImageInfoByPID = -2147024882;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)ProcessImageInfoByPID,
      (unsigned int)v10,
      v11,
      (int)v12);
    goto LABEL_21;
  }
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, unsigned int *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             a2,
             0,
             &v13);
  if ( result >= 0 )
  {
    v5 = operator new[]((unsigned __int64)v13 >> 31 != 0 ? -1 : 2 * v13, (const struct std::nothrow_t *)std::nothrow);
    v14[3] = 0;
    if ( v5 )
    {
      ProcessImageInfoByPID = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, void *, unsigned int *))(**((_DWORD **)this + 183) + 12))(
                                *(_DWORD *)(**((_DWORD **)this + 183) + 12),
                                *((_DWORD *)this + 183),
                                a2,
                                v5,
                                &v13);
      if ( ProcessImageInfoByPID >= 0 )
        goto LABEL_6;
    }
    else
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x8007000E,
        (unsigned int)v10,
        v11,
        (int)v12);
      v5 = 0;
    }
LABEL_21:
    operator delete[](v5);
    return ProcessImageInfoByPID;
  }
  return result;
}
