/*
 * XREFs of ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180035E4C
 * Callers:
 *     CListViewHost_CreateInstance @ 0x180035D4C (CListViewHost_CreateInstance.c)
 * Callees:
 *     ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x180035F88 (-Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z.c)
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18003602C (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::Init(
        CListViewHost *this,
        struct IShellFolder2 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int Instance; // ebx
  _QWORD *v6; // r14
  _DWORD *v7; // rbx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 110);
  if ( Instance < 0 )
  {
    v9 = 403LL;
  }
  else
  {
    v6 = (_QWORD *)((char *)this + 840);
    Instance = ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, char *))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 (char *)this + 840);
    if ( Instance < 0 )
    {
      v9 = 404LL;
    }
    else
    {
      (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
        *v6,
        &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
        (char *)this + 848);
      (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
        *v6,
        &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
        (char *)this + 856);
      Instance = CSelectionManager_CreateInstance(*((HWND *)this + 108), (struct CSelectionManager **)this + 112);
      if ( Instance < 0 )
      {
        v9 = 411LL;
      }
      else
      {
        v7 = operator new(0x28uLL);
        if ( v7 )
        {
          v7[2] = 1;
          *(_QWORD *)v7 = &CImageServicesSink::`vftable';
          v7[6] = GetCurrentThreadId();
        }
        else
        {
          v7 = 0LL;
        }
        *((_QWORD *)this + 142) = v7;
        if ( v7 )
        {
          Instance = IconLayoutEngine::Init(
                       (CListViewHost *)((char *)this + 216),
                       (CListViewHost *)((char *)this + 72),
                       a2);
          if ( Instance >= 0 )
            return 0LL;
          v9 = 414LL;
        }
        else
        {
          Instance = -2147024882;
          v9 = 412LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)Instance,
    v10);
  return (unsigned int)Instance;
}
