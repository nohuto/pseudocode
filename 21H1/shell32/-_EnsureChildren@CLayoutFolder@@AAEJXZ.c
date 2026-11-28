/*
 * XREFs of ?_EnsureChildren@CLayoutFolder@@AAEJXZ @ 0x69B15597
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B14770 (-ParseDisplayName@CLayoutFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@.c)
 *     ?_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B15448 (-_CreateFolder@CLayoutFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ??_GCLayoutFolderChild@@QAEPAXI@Z @ 0x69B134FB (--_GCLayoutFolderChild@@QAEPAXI@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AAEJXZ @ 0x69B158B1 (-_EnsureOwnProperties@CLayoutFolder@@AAEJXZ.c)
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AAEJPAUIXMLDOMElement@@PA_NPAGH@Z @ 0x69B1654C (-_ReadLocalOnlyInfo@CLayoutFolder@@AAEJPAUIXMLDOMElement@@PA_NPAGH@Z.c)
 */

int __thiscall CLayoutFolder::_EnsureChildren(CLayoutFolder *this)
{
  int appended; // edi
  bool v3; // zf
  int v4; // edi
  int (__thiscall *v5)(_DWORD, int, BSTR, void **); // ebx
  BSTR v6; // esi
  int v7; // eax
  struct _DPA *v8; // eax
  int v9; // ebx
  CLayoutFolder *v10; // ecx
  HANDLE ProcessHeap; // eax
  _BYTE *v12; // eax
  void *v13; // ebx
  struct IXMLDOMElement *v14; // edx
  int v15; // ecx
  unsigned int v16; // ecx
  void *v18; // ecx
  SIZE_T v19; // [esp-4h] [ebp-54h]
  _BYTE v20[12]; // [esp+10h] [ebp-40h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-34h]
  HDPA *v22; // [esp+20h] [ebp-30h]
  int v23; // [esp+24h] [ebp-2Ch]
  bool v24; // [esp+2Bh] [ebp-25h] BYREF
  void *v25; // [esp+2Ch] [ebp-24h] BYREF
  void *v26; // [esp+30h] [ebp-20h] BYREF
  void *v27; // [esp+34h] [ebp-1Ch] BYREF
  struct IXMLDOMElement *v28; // [esp+38h] [ebp-18h] BYREF
  int cItemGrow[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v30; // [esp+4Ch] [ebp-4h]

  appended = CLayoutFolder::_EnsureOwnProperties(this);
  if ( appended >= 0 )
  {
    v3 = *((_DWORD *)this + 12) == 0;
    v22 = (HDPA *)((char *)this + 48);
    if ( v3 )
    {
      v4 = *((_DWORD *)this + 145);
      v5 = *(int (__thiscall **)(_DWORD, int, BSTR, void **))(*(_DWORD *)v4 + 148);
      v6 = SysAllocString(L"childpages");
      v26 = v6;
      v30 = 0;
      v7 = v5(v5, v4, v6, &v25);
      v30 = -1;
      appended = v7;
      SysFreeString(v6);
      if ( !appended )
      {
        appended = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v25 + 48))(
                     *(_DWORD *)(*(_DWORD *)v25 + 48),
                     v25,
                     &v27);
        if ( !appended )
        {
          appended = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v27 + 32))(
                       *(_DWORD *)(*(_DWORD *)v27 + 32),
                       v27,
                       cItemGrow);
          if ( appended >= 0 )
          {
            v8 = DPA_Create(cItemGrow[0]);
            *v22 = v8;
            if ( v8 )
            {
              appended = 0;
              v9 = 0;
              v23 = 0;
              do
              {
                if ( v9 >= cItemGrow[0] )
                  break;
                appended = (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v27 + 28))(
                             *(_DWORD *)(*(_DWORD *)v27 + 28),
                             v27,
                             v9,
                             &v26);
                if ( !appended )
                {
                  v24 = 0;
                  appended = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IXMLDOMElement **))v26)(
                               **(_DWORD **)v26,
                               v26,
                               &_GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                               &v28);
                  if ( appended >= 0 )
                  {
                    appended = CLayoutFolder::_ReadLocalOnlyInfo(v10, v28, &v24, 0, 0);
                    if ( appended >= 0 )
                    {
                      LODWORD(v19) = 8;
                      ProcessHeap = GetProcessHeap();
                      v12 = HeapAlloc(ProcessHeap, 8u, v19);
                      v13 = v12;
                      if ( !v12 )
                      {
                        std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
                        _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
                      }
                      lpMem = v12;
                      v30 = 1;
                      v14 = v28;
                      v12[4] = v24;
                      *(_DWORD *)v12 = v14;
                      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IXMLDOMElement *))v14->AddRef)(
                        v14->AddRef,
                        v14);
                      v30 = -1;
                      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v22, v13, v15);
                      if ( appended < 0 )
                        CLayoutFolderChild::`scalar deleting destructor'((CLayoutFolderChild *)v13, v16);
                      v9 = v23;
                    }
                    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IXMLDOMElement *))v28->Release)(
                      v28->Release,
                      v28);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
                }
                v23 = ++v9;
              }
              while ( !appended );
            }
            else
            {
              appended = -2147467259;
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
      }
    }
  }
  return appended;
}
