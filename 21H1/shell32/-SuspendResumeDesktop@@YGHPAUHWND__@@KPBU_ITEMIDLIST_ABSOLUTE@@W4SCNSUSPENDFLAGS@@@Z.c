/*
 * XREFs of ?SuspendResumeDesktop@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB43E2
 * Callers:
 *     _SHChangeNotifySuspendResume@16 @ 0x69AB5020 (_SHChangeNotifySuspendResume@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x69AB453B (-TransmitSuspendResume@@YGHPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 */

int __fastcall SuspendResumeDesktop(int a1, int a2, const ITEMIDLIST *pidl, int a4)
{
  int v4; // ebx
  unsigned int i; // edi
  void *ppv; // [esp+14h] [ebp-1Ch] BYREF
  void *v10; // [esp+18h] [ebp-18h] BYREF
  IUnknown *punk; // [esp+1Ch] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-10h] BYREF
  void *v13; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v14; // [esp+28h] [ebp-8h] BYREF

  v4 = 0;
  if ( SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           0,
           &BHID_SFObject,
           &_GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
           &v10) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v10 + 12))(
             *(_DWORD *)(*(_DWORD *)v10 + 12),
             v10,
             &v13) >= 0 )
      {
        v14 = 0;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 28))(
               *(_DWORD *)(*(_DWORD *)v13 + 28),
               v13,
               &v14) >= 0
          && v14 )
        {
          for ( i = 0; i < v14; ++i )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, IUnknown **))(*(_DWORD *)v13 + 32))(
                   *(_DWORD *)(*(_DWORD *)v13 + 32),
                   v13,
                   i,
                   &punk) >= 0 )
            {
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                if ( TransmitSuspendResume(a1, a2, ppidl, a4) )
                  v4 = 1;
                CoTaskMemFree(ppidl);
              }
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                punk->Release,
                punk);
            }
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
