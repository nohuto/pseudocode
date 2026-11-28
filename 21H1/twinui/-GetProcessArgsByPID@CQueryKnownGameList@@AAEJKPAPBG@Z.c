/*
 * XREFs of ?GetProcessArgsByPID@CQueryKnownGameList@@AAEJKPAPBG@Z @ 0x101E11EF
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z @ 0x100B5800 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AAEJPBGKPAPAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?GetProcessArgsByPID@Common@@YGJKPAGPAK@Z @ 0x101E1347 (-GetProcessArgsByPID@Common@@YGJKPAGPAK@Z.c)
 */

int __thiscall CQueryKnownGameList::GetProcessArgsByPID(
        CQueryKnownGameList *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int result; // eax
  int v5; // eax
  unsigned __int16 *v6; // esi
  int ProcessArgsByPID; // edi
  unsigned __int16 *v8; // edi
  int v9; // edx
  unsigned int v10; // [esp+0h] [ebp-28h]
  char *v11; // [esp+4h] [ebp-24h]
  unsigned int *v12; // [esp+8h] [ebp-20h]
  _DWORD v13[2]; // [esp+10h] [ebp-18h] BYREF
  _DWORD v14[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      910,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      v10,
      v11,
      (int)v12);
    return -2147467261;
  }
  v5 = *((_DWORD *)this + 183);
  if ( !v5 )
  {
    v13[0] = 4096;
    v6 = 0;
    v8 = (unsigned __int16 *)operator new[](0x2000u);
    if ( v8 )
    {
      operator delete[](0);
      v6 = v8;
      ProcessArgsByPID = Common::GetProcessArgsByPID((Common *)v13, v10, (unsigned __int16 *)v11, v12);
      if ( ProcessArgsByPID >= 0 )
      {
        *a3 = v6;
        goto LABEL_13;
      }
      v9 = 934;
    }
    else
    {
      ProcessArgsByPID = -2147024882;
      v9 = 931;
    }
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)ProcessArgsByPID,
      v10,
      v11,
      (int)v12);
    goto LABEL_16;
  }
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int, _DWORD, _DWORD *))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             a2,
             0,
             v14);
  if ( result < 0 )
    return result;
  v6 = (unsigned __int16 *)operator new[](2 * v14[0]);
  v13[1] = v6;
  v14[3] = 0;
  if ( v6 )
  {
    ProcessArgsByPID = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned __int16 *, _DWORD *))(**((_DWORD **)this + 183) + 16))(
                         *(_DWORD *)(**((_DWORD **)this + 183) + 16),
                         *((_DWORD *)this + 183),
                         a2,
                         v6,
                         v14);
    if ( ProcessArgsByPID < 0 )
      goto LABEL_16;
    *a3 = v6;
LABEL_13:
    operator delete[](0);
    return 0;
  }
  ProcessArgsByPID = -2147024882;
  wil::details::in1diag3::Return_Hr(
    919,
    retaddr,
    (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (void *)0x8007000E,
    v10,
    v11,
    (int)v12);
  v6 = 0;
LABEL_16:
  operator delete[](v6);
  return ProcessArgsByPID;
}
