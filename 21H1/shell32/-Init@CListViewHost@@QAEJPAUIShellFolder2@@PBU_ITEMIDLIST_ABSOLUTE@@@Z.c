/*
 * XREFs of ?Init@CListViewHost@@QAEJPAUIShellFolder2@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6994BB6F
 * Callers:
 *     _CListViewHost_CreateInstance@16 @ 0x6994BABF (_CListViewHost_CreateInstance@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_CreateInstance@CImageServicesSink@@SGJPAPAV1@@Z @ 0x6994BC94 (-s_CreateInstance@CImageServicesSink@@SGJPAPAV1@@Z.c)
 *     ?CSelectionManager_CreateInstance@@YGJPAUHWND__@@PAPAVCSelectionManager@@@Z @ 0x6994BCEB (-CSelectionManager_CreateInstance@@YGJPAUHWND__@@PAPAVCSelectionManager@@@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__userpurge CListViewHost::Init@<eax>(
        CListViewHost *this@<ecx>,
        HWND a2@<ebx>,
        struct IShellFolder2 *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  void *v5; // eax
  void *v6; // esi
  void *Instance; // esi
  CListViewHost *v8; // ecx
  char *v9; // edx
  int v10; // ecx
  struct CImageServicesSink **v12; // [esp-4h] [ebp-Ch]
  const struct _ITEMIDLIST_RELATIVE *v13; // [esp+0h] [ebp-8h]
  char *v14; // [esp+0h] [ebp-8h]
  struct _ITEMIDLIST_RELATIVE **v15; // [esp+4h] [ebp-4h]
  const char *v16; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v5 = (void *)SHILClone(v13, v15);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
      v5,
      (unsigned int)v14,
      v16,
      savedregs);
    return v6;
  }
  else
  {
    v12 = (struct CImageServicesSink **)a2;
    Instance = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder2 *, const IID *const, void **), struct IShellFolder2 *, GUID *, char *))a3->lpVtbl->QueryInterface)(
                         a3->lpVtbl->QueryInterface,
                         a3,
                         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         (char *)this + 468);
    if ( (int)Instance < 0
      || ((***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 117))(
            ***((_DWORD ***)this + 117),
            *((_DWORD *)this + 117),
            &_GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
            (char *)this + 472),
          (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 117))(
            ***((_DWORD ***)this + 117),
            *((_DWORD *)this + 117),
            &_GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
            (char *)this + 476),
          Instance = (void *)CSelectionManager_CreateInstance(a2, (struct CSelectionManager **)v14),
          (int)Instance < 0)
      || (Instance = (void *)CImageServicesSink::s_CreateInstance(v12), (int)Instance < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        Instance,
        (unsigned int)v12,
        v14,
        (int)v16);
      return Instance;
    }
    else
    {
      v8 = (CListViewHost *)*((_DWORD *)this + 56);
      v9 = (char *)this + 36;
      if ( v8 != (CListViewHost *)((char *)this + 36) )
      {
        if ( this != (CListViewHost *)-36 )
        {
          (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v9 + 4))(
            *(_DWORD *)(*(_DWORD *)v9 + 4),
            (char *)this + 36);
          v8 = (CListViewHost *)*((_DWORD *)this + 56);
          v9 = (char *)this + 36;
        }
        *((_DWORD *)this + 56) = v9;
        if ( v8 )
          (*(void (__thiscall **)(_DWORD, CListViewHost *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      if ( *((struct IShellFolder2 **)this + 57) != a3 )
      {
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder2 *), struct IShellFolder2 *))a3->lpVtbl->AddRef)(
          a3->lpVtbl->AddRef,
          a3);
        v10 = *((_DWORD *)this + 57);
        *((_DWORD *)this + 57) = a3;
        if ( v10 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      return 0;
    }
  }
}
