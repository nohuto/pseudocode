/*
 * XREFs of ?_CollectWrittenNamedProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@AAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x69C4F0F6
 * Callers:
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50D95 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __userpurge PropsToXmlEngine::_CollectWrittenNamedProps@<eax>(int a1@<ecx>, int a2@<esi>, int a3, HDPA *a4)
{
  int appended; // edi
  int v5; // eax
  int *v6; // eax
  int v7; // eax
  int v8; // ebx
  INT_PTR v10; // [esp-Ch] [ebp-1Ch]
  int v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+8h] [ebp-8h]
  void **Ptr; // [esp+Ch] [ebp-4h]

  appended = 0;
  v11 = a1;
  v5 = *(_DWORD *)(*(_DWORD *)a1 + 8);
  if ( v5 )
  {
    v6 = *(int **)(v5 + 12);
    if ( v6 )
    {
      v7 = *v6;
      v12 = v7;
    }
    else
    {
      v7 = 0;
      v12 = 0;
    }
    v8 = 0;
    if ( v7 > 0 )
    {
      HIDWORD(v10) = a2;
      do
      {
        if ( appended < 0 )
          break;
        LODWORD(v10) = v8;
        Ptr = (void **)g_pfn_DPA_GetPtr(*(HDPA *)(*(_DWORD *)(*(_DWORD *)a1 + 8) + 12), v10);
        if ( (*((int (__thiscall **)(void **))*Ptr + 1))(Ptr) == 5 && (void *)a3 == Ptr[4] && Ptr[5] )
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a4, Ptr[5], a3);
        a1 = v11;
        ++v8;
      }
      while ( v8 < v12 );
    }
  }
  return appended;
}
