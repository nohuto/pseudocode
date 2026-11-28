/*
 * XREFs of ?RestoreItems@CRecycleBinManager@@UAGJPAUIShellItemArray@@PAUIFileOperation@@@Z @ 0x69B98D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AAEJXZ @ 0x69967A42 (-_InitializeAllBins@CRecycleBinManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z @ 0x69B98332 (-AddFinishOperation@CRecycleBinFinishOperation@@SGJPAUIFileOperation@@PAUIRecycleBinManager@@@Z.c)
 *     ?RestoreItem@CRecycleBinManager@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69B98C80 (-RestoreItem@CRecycleBinManager@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z.c)
 */

HRESULT __stdcall CRecycleBinManager::RestoreItems(
        CRecycleBinManager *this,
        struct IShellItemArray *a2,
        struct IFileOperation *a3)
{
  HRESULT v3; // esi
  int v4; // edi
  unsigned int v6; // [esp+18h] [ebp-18h] BYREF
  struct IShellItem *v7[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v8; // [esp+2Ch] [ebp-4h]

  v3 = -2147024809;
  if ( a2 )
  {
    v3 = CRecycleBinManager::_InitializeAllBins(this);
    if ( v3 >= 0 )
    {
      v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
             a2->lpVtbl->GetCount,
             a2,
             &v6);
      if ( v3 >= 0 )
      {
        v4 = 0;
        if ( v6 )
        {
          while ( v3 >= 0 )
          {
            v7[0] = 0;
            v8 = 0;
            v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, int, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                   a2->lpVtbl->GetItemAt,
                   a2,
                   v4,
                   v7);
            if ( v3 >= 0 )
              v3 = CRecycleBinManager::RestoreItem((LPCWSTR *)this, v7[0], a3);
            v8 = -1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
            if ( ++v4 >= v6 )
              goto LABEL_9;
          }
        }
        else
        {
LABEL_9:
          if ( v3 >= 0 )
            CRecycleBinFinishOperation::AddFinishOperation(a3, this);
        }
      }
    }
  }
  return v3;
}
