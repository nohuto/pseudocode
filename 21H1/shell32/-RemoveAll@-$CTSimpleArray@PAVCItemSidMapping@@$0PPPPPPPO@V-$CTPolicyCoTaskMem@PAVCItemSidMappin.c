/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C
 * Callers:
 *     ??1CProfferService@@IAE@XZ @ 0x6995501A (--1CProfferService@@IAE@XZ.c)
 *     ??1?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@QAE@XZ @ 0x699644CD (--1-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpleArrayStandardCompareHelper@PAUA.c)
 *     ??1?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@QAE@XZ @ 0x69A3AE1B (--1-$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V-$CSimpleArrayStandardCompareHelper@P.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ??_GCEnumProtocolHandlers@@UAEPAXI@Z @ 0x69AB75F0 (--_GCEnumProtocolHandlers@@UAEPAXI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UISearchTypeAheadEventsSink@@V?$CTContainer_PolicyRelease@UISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PAUISearchTypeAheadEventsSink@@@@@@QAEXXZ @ 0x69AB9F1F (-RemoveAndReleaseAll@-$CSimplePointerArray@UISearchTypeAheadEventsSink@@V-$CTContainer_PolicyRel.c)
 *     ??1?$CEventSource@UIOperationStatusSink@@@@QAE@XZ @ 0x69B1B769 (--1-$CEventSource@UIOperationStatusSink@@@@QAE@XZ.c)
 *     ??1COperationStatusTile@@EAE@XZ @ 0x69B1BB53 (--1COperationStatusTile@@EAE@XZ.c)
 *     ??1?$CSimplePointerArrayRelease@VCItemSidMapping@@@@QAE@XZ @ 0x69B88EF7 (--1-$CSimplePointerArrayRelease@VCItemSidMapping@@@@QAE@XZ.c)
 *     ?Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8C660 (-Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?ExportDefaultAssociationsXml@@YGJPBG@Z @ 0x69BD771C (-ExportDefaultAssociationsXml@@YGJPBG@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UAE@XZ @ 0x69BDBB9F (--1CLinguisticAlternativeGenerator@@UAE@XZ.c)
 *     ??1CPackageInstallStateStoreEnum@@UAE@XZ @ 0x69BDEBB6 (--1CPackageInstallStateStoreEnum@@UAE@XZ.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UAGJXZ @ 0x69BDF840 (-Load@CPackageInstallStateStoreEnum@@UAGJXZ.c)
 *     ??1?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@QAE@XZ @ 0x69C2D86B (--1-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@PAUNewMenuE.c)
 *     ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x69C2F590 (-_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UAE-AUtagSIZE@@HHPAVSurface@DirectUI@@@Z.c)
 *     ??1CConflictDialogData@@MAE@XZ @ 0x69C2FFF8 (--1CConflictDialogData@@MAE@XZ.c)
 *     ?_DrainWorkQueue@CConflictDialogData@@AAEXXZ @ 0x69C340C1 (-_DrainWorkQueue@CConflictDialogData@@AAEXXZ.c)
 *     ?_ProcessCleanup@CConflictDialogData@@AAEXXZ @ 0x69C35BCF (-_ProcessCleanup@CConflictDialogData@@AAEXXZ.c)
 *     ??_GStateRepoNewMenuCache@@QAEPAXI@Z @ 0x69C7131A (--_GStateRepoNewMenuCache@@QAEPAXI@Z.c)
 *     ?FreeNewMenuEntries@@YGXAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C71A66 (-FreeNewMenuEntries@@YGXAAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandardC.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 *     ??1CTypeAheadFramework@@EAE@XZ @ 0x69CA8D3F (--1CTypeAheadFramework@@EAE@XZ.c)
 *     ?_ExecSimpleDialogThreadProc@@YGKPAX@Z @ 0x69D0E7E0 (-_ExecSimpleDialogThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll(
        int this)
{
  if ( *(_DWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_DWORD *)this = 0;
  }
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 12) = 0;
}
