/*
 * XREFs of ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180103340
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x180103418 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1801034B8 (-_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  struct IExplorerCommand *v10; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (int)CCommandFolder::GetCommandsFromSite(*((CCommandFolder **)this + 4), *((IUnknown **)this + 3)) >= 0 )
  {
    do
    {
      v5 = *((_QWORD *)this + 4);
      v6 = *((unsigned int *)this + 10);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 80) )
        break;
      v10 = 0LL;
      v7 = 2 * v6;
      v8 = *(_QWORD *)(v5 + 72);
      if ( ((*(_DWORD *)(v8 + 8 * v7 + 8) & 0x80000) == 0 || (*((_DWORD *)this + 11) & 0x880) != 0)
        && (***(int (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))(v8 + 8 * v7))(
             *(_QWORD *)(v8 + 8 * v7),
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             &v10) >= 0
        && (int)CCommandFolderEnum::_ItemFromIExplorerCommand(this, *((_DWORD *)this + 10), v10, a2) >= 0 )
      {
        v4 = 1;
      }
      ++*((_DWORD *)this + 10);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
    }
    while ( !v4 );
  }
  return v4;
}
