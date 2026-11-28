/*
 * XREFs of ?s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z @ 0x69C3BEAF
 * Callers:
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z @ 0x69B9FF70 (-RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z.c)
 *     ?_ResolveTargetLink@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAH@Z @ 0x69C3BBCF (-_ResolveTargetLink@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@PAH@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3BFB4 (-s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPinnedList::s_GetDarwinLinkInfo@<eax>(
        int *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellLinkW *a3,
        int *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v7; // ebx
  int FeatureStateFromDescriptorW; // eax
  unsigned int v10; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+10h] [ebp-14h]
  void *v13; // [esp+14h] [ebp-10h] BYREF
  HLOCAL hMem; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-8h] BYREF

  if ( a3 )
    LOWORD(a3->lpVtbl) = 0;
  v7 = 0;
  if ( a1 )
    *a1 = 0;
  v12 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
         &v13) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 24))(
           *(_DWORD *)(*(_DWORD *)v13 + 24),
           v13,
           &v15) >= 0
      && (v15 & 0x1000) != 0 )
    {
      v12 = 1;
      if ( (*(int (__thiscall **)(_DWORD, void *, int, HLOCAL *))(*(_DWORD *)v13 + 16))(
             *(_DWORD *)(*(_DWORD *)v13 + 16),
             v13,
             -1610612730,
             &hMem) >= 0 )
      {
        if ( a1 )
        {
          FeatureStateFromDescriptorW = MsiQueryFeatureStateFromDescriptorW((char *)hMem + 268);
          if ( FeatureStateFromDescriptorW >= 0 && FeatureStateFromDescriptorW != 2 )
            v7 = 1;
          *a1 = v7;
        }
        if ( a3 )
          StringCchCopyW((int)a4, (char *)a3, (unsigned __int16 *)hMem + 134, v10, v11);
        LocalFree(hMem);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v12;
}
