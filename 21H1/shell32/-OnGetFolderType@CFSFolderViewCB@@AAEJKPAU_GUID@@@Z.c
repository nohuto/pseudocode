/*
 * XREFs of ?OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z @ 0x698CA9C5
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 *     ?OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C1F496 (-OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z @ 0x698B51B4 (-CommitFolderType@CFSFolderViewCB@@AAEXU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 */

void *__userpurge CFSFolderViewCB::OnGetFolderType@<eax>(
        CFSFolderViewCB *this@<ecx>,
        int a2@<ebx>,
        int a3@<ebp>,
        unsigned int a4,
        struct _GUID *a5)
{
  _DWORD *v5; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // edi
  _DWORD *v8; // edi
  int (__thiscall ***v10)(_DWORD, _DWORD, GUID *, int); // esi
  int (__thiscall *v11)(_DWORD, _DWORD, GUID *, int); // edi
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, _DWORD, int); // ecx
  CFSFolderViewCB *v14; // ecx
  int v15; // ecx
  int v16; // [esp-5Ch] [ebp-5Ch]
  int v17; // [esp-5Ch] [ebp-5Ch]
  int v18; // [esp-58h] [ebp-58h]
  int v19; // [esp-58h] [ebp-58h]
  int v20; // [esp-54h] [ebp-54h]
  int v21; // [esp-54h] [ebp-54h]
  int v22; // [esp-50h] [ebp-50h]
  int v23; // [esp-4Ch] [ebp-4Ch]
  unsigned int v24; // [esp-48h] [ebp-48h]
  const char *v25; // [esp-44h] [ebp-44h]
  int v26; // [esp-40h] [ebp-40h]

  *(_DWORD *)(a3 - 44) = this;
  v5 = *(_DWORD **)(a2 + 12);
  *(_DWORD *)(a3 - 52) = v5;
  *(GUID *)(a3 - 40) = FOLDERTYPEID_Invalid;
  if ( v5 )
  {
    *v5 = *(_DWORD *)(a3 - 40);
    v5[1] = *(_DWORD *)(a3 - 40 + 4);
    v5[2] = *(_DWORD *)(a3 - 40 + 8);
    v5[3] = *(_DWORD *)(a3 - 40 + 12);
  }
  if ( !*((_DWORD *)this + 11) )
  {
    *(_DWORD *)(a3 - 24) = 0;
    *(_DWORD *)(a3 - 4) = 0;
    v10 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, int))*((_DWORD *)this + 10);
    v11 = **v10;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a3 - 24);
    v12 = (void *)v11(v11, v10, &_GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48, a3 - 24);
    if ( (int)v12 < 0
      || (v13 = *(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a3 - 24) + 12),
          v12 = (void *)v13(v13, *(_DWORD *)(a3 - 24), a3 - 40),
          (int)v12 < 0) )
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\fstree.cpp", v12, v24, v25, v26);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a3 - 24);
      return v12;
    }
    v14 = *(CFSFolderViewCB **)(a3 - 44);
    *((_DWORD *)v14 + 11) = 1;
    CFSFolderViewCB::CommitFolderType(v14, *(struct _GUID *)(a3 - 40));
    v17 = *(_DWORD *)(*(_DWORD *)(a3 - 44) + 40);
    v19 = *(_DWORD *)(a3 - 40);
    v21 = *(_DWORD *)(a3 - 40 + 4);
    v15 = *(_DWORD *)(*(_DWORD *)v17 + 80);
    *(_DWORD *)(a3 - 48) = v15;
    (*(void (__thiscall **)(int, int, int, int, _DWORD, _DWORD))(a3 - 48))(
      v15,
      v17,
      v19,
      v21,
      *(_DWORD *)(a3 - 40 + 8),
      *(_DWORD *)(a3 - 40 + 12));
    *(_DWORD *)(a3 - 4) = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a3 - 24);
    this = *(CFSFolderViewCB **)(a3 - 44);
  }
  v6 = (_DWORD *)(*(int (__thiscall **)(_DWORD, _DWORD, int, int, int, int, int, int))(**((_DWORD **)this + 10) + 84))(
                   *(_DWORD *)(**((_DWORD **)this + 10) + 84),
                   *((_DWORD *)this + 10),
                   a3 - 68,
                   v16,
                   v18,
                   v20,
                   v22,
                   v23);
  *(_DWORD *)(a3 - 40) = *v6;
  *(_DWORD *)(a3 - 40 + 4) = v6[1];
  *(_DWORD *)(a3 - 40 + 8) = v6[2];
  *(_DWORD *)(a3 - 40 + 12) = v6[3];
  v7 = *(_DWORD **)(a3 - 52);
  if ( v7 )
  {
    *v7 = *(_DWORD *)(a3 - 40);
    v8 = v7 + 1;
    *v8++ = *(_DWORD *)(a3 - 40 + 4);
    *v8 = *(_DWORD *)(a3 - 40 + 8);
    v8[1] = *(_DWORD *)(a3 - 40 + 12);
  }
  return 0;
}
