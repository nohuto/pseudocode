/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AAEJPAUIEnumIDList@@PAH@Z @ 0x698A7DDD
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ @ 0x698A7830 (-InternalResumeRT@CShellFolderSetEnumTask@@UAGJXZ.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QAEJXZ @ 0x698A7C40 (-ShouldContinue@CRunnableTask@@QAEJXZ.c)
 *     ?CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z @ 0x698A7EF0 (-CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CShellFolderSetEnumTask::_Enum(CShellFolderSetEnumTask *this, struct IEnumIDList *a2, int *a3)
{
  int *v3; // eax
  struct IEnumIDList *v5; // ecx
  int ShouldContinue; // edi
  int v7; // ecx
  int v9; // [esp+0h] [ebp-24h]
  struct IChildId **v10; // [esp+4h] [ebp-20h]
  LPVOID pv; // [esp+14h] [ebp-10h] BYREF
  void *p; // [esp+18h] [ebp-Ch] BYREF
  _BYTE v13[4]; // [esp+1Ch] [ebp-8h] BYREF

  v3 = a3;
  v5 = a2;
  ShouldContinue = 0;
  *a3 = 0;
  do
  {
    if ( *((_DWORD *)this + 15) && *v3
      || ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *), struct IEnumIDList *, int, LPVOID *, _BYTE *))v5->lpVtbl->Next)(
           v5->lpVtbl->Next,
           v5,
           1,
           &pv,
           v13) )
    {
      break;
    }
    ShouldContinue = CRunnableTask::ShouldContinue(this);
    if ( ShouldContinue >= 0 )
    {
      ShouldContinue = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&p, v9, v10);
      if ( ShouldContinue >= 0 )
      {
        *a3 = 1;
        if ( !*((_DWORD *)this + 15) )
        {
          ShouldContinue = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(p, v7);
          if ( ShouldContinue >= 0 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
      }
    }
    CoTaskMemFree(pv);
    v3 = a3;
    v5 = a2;
  }
  while ( ShouldContinue >= 0 );
  return ShouldContinue;
}
