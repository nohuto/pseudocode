/*
 * XREFs of ?_CreateFolder@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69BBE81B
 * Callers:
 *     ?BindToObject@CCommandFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x698C79A0 (-BindToObject@CCommandFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x698C7A52 (-_GetCommandFromItemID@CCommandFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 *     ?Release@CCommandFolder@@UAGKXZ @ 0x698EBC20 (-Release@CCommandFolder@@UAGKXZ.c)
 *     ??0CCommandFolder@@QAE@XZ @ 0x698EBC6C (--0CCommandFolder@@QAE@XZ.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_Initialize@CCommandFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIEnumExplorerCommand@@@Z @ 0x69BBED50 (-_Initialize@CCommandFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAUIEnumExplorerCommand@@@Z.c)
 */

int __thiscall CCommandFolder::_CreateFolder(
        CCommandFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _GUID *a3,
        void **a4)
{
  int CommandFromItemID; // edi
  HANDLE ProcessHeap; // eax
  CCommandFolder *v7; // eax
  CCommandFolder *v8; // eax
  CCommandFolder *v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-40h]
  const struct _ITEMIDLIST_RELATIVE *v13; // [esp+0h] [ebp-3Ch]
  struct _ITEMIDLIST_ABSOLUTE **v14; // [esp+4h] [ebp-38h]
  _BYTE v15[12]; // [esp+10h] [ebp-2Ch] BYREF
  IID *riid; // [esp+1Ch] [ebp-20h]
  void **ppv; // [esp+20h] [ebp-1Ch]
  const ITEMIDLIST *v18; // [esp+24h] [ebp-18h]
  LPVOID pv; // [esp+28h] [ebp-14h] BYREF
  struct IEnumExplorerCommand *v20; // [esp+2Ch] [ebp-10h] BYREF
  void *v21; // [esp+30h] [ebp-Ch] BYREF
  unsigned int v22; // [esp+34h] [ebp-8h] BYREF

  v18 = (const ITEMIDLIST *)a2;
  riid = a3;
  ppv = a4;
  *a4 = 0;
  CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                        (struct IUnknown **)this,
                        a2,
                        &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                        &v21);
  if ( CommandFromItemID >= 0 )
  {
    CommandFromItemID = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v21 + 36))(
                          *(_DWORD *)(*(_DWORD *)v21 + 36),
                          v21,
                          &v22);
    if ( CommandFromItemID >= 0 )
    {
      if ( (v22 & 1) != 0 )
      {
        CommandFromItemID = (*(int (__thiscall **)(_DWORD, void *, struct IEnumExplorerCommand **))(*(_DWORD *)v21 + 40))(
                              *(_DWORD *)(*(_DWORD *)v21 + 40),
                              v21,
                              &v20);
        if ( CommandFromItemID >= 0 )
        {
          CommandFromItemID = SHILCombine(
                                v18,
                                *((const ITEMIDLIST **)this + 8),
                                (const struct _ITEMIDLIST_ABSOLUTE *)&pv,
                                v13,
                                v14);
          if ( CommandFromItemID >= 0 )
          {
            LODWORD(v12) = 52;
            ProcessHeap = GetProcessHeap();
            v7 = (CCommandFolder *)HeapAlloc(ProcessHeap, 8u, v12);
            if ( !v7 )
            {
              std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
              _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
            }
            v8 = CCommandFolder::CCommandFolder(v7);
            v9 = v8;
            if ( v8 )
            {
              CommandFromItemID = CCommandFolder::_Initialize(v8, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v20);
              if ( CommandFromItemID >= 0 )
                CommandFromItemID = QISearch(v9, &stru_6980AA20, riid, ppv);
              CCommandFolder::Release(v9);
            }
            else
            {
              CommandFromItemID = -2147024882;
            }
            CoTaskMemFree(pv);
          }
          ((void (__thiscall *)(ULONG (__stdcall *)(IEnumExplorerCommand *), struct IEnumExplorerCommand *))v20->lpVtbl->Release)(
            v20->lpVtbl->Release,
            v20);
        }
      }
      else
      {
        CommandFromItemID = -2147467262;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  }
  return CommandFromItemID;
}
