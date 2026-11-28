/*
 * XREFs of ?_CheckSubQueryStack@CSearchPageText@@AAEJPAUIShellItem@@@Z @ 0x69BFA701
 * Callers:
 *     ?_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z @ 0x69BFA5BC (-_CheckSingleSubQuery@CSearchPageText@@AAEJPAUIScope@@PAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __userpurge CSearchPageText::_CheckSubQueryStack@<eax>(
        CSearchPageText *this@<ecx>,
        int a2@<esi>,
        struct IShellItem *a3)
{
  HDPA *v3; // ebx
  int appended; // edi
  int v5; // eax
  struct _DPA *v6; // ecx
  int v7; // edx
  PVOID Ptr; // eax
  INT_PTR v10; // [esp-8h] [ebp-20h]
  int v11; // [esp+Ch] [ebp-Ch]
  int v12; // [esp+10h] [ebp-8h] BYREF

  v3 = (HDPA *)((char *)this + 148);
  if ( !*((_DWORD *)this + 37)
    && !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create((HDPA *)this + 37, 1) )
  {
    return -2147467259;
  }
  v5 = 0;
  appended = 0;
  v11 = 0;
  HIDWORD(v10) = a2;
  do
  {
    v6 = *v3;
    if ( *v3 )
      v7 = *(_DWORD *)v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    LODWORD(v10) = v5;
    Ptr = g_pfn_DPA_GetPtr(v6, v10);
    appended = (*(int (__thiscall **)(_DWORD, PVOID, struct IShellItem *, int, int *))(*(_DWORD *)Ptr + 28))(
                 *(_DWORD *)(*(_DWORD *)Ptr + 28),
                 Ptr,
                 a3,
                 0x10000000,
                 &v12);
    if ( appended >= 0 && !v12 )
      appended = -2147467259;
    v5 = ++v11;
  }
  while ( appended >= 0 );
  if ( appended >= 0 )
  {
    appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v3, a3, (int)v6);
    if ( appended >= 0 )
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a3->lpVtbl->AddRef)(
        a3->lpVtbl->AddRef,
        a3);
  }
  return appended;
}
