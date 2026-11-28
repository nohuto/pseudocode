/*
 * XREFs of ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC
 * Callers:
 *     ??0CDropSource@@QAE@PAUIDataObject@@@Z @ 0x69A8E5C8 (--0CDropSource@@QAE@PAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z @ 0x69A8EEE0 (-InitializeFromWindow@CDragDropHelper@@UAGJPAUHWND__@@PAUtagPOINT@@PAUIDataObject@@@Z.c)
 *     ?QueryContinueDrag@CDropSource@@UAGJHK@Z @ 0x69A8F050 (-QueryContinueDrag@CDropSource@@UAGJHK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AAEHXZ @ 0x69A8FFC8 (-_CreateDragWindow@CDragDropHelper@@AAEHXZ.c)
 *     ?_DragWndProc@CDragDropHelper@@AAGJPAUHWND__@@IIJ@Z @ 0x69A901A8 (-_DragWndProc@CDragDropHelper@@AAGJPAUHWND__@@IIJ@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3 (-_FreeDragData@CDragDropHelper@@AAEXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z @ 0x69A915B7 (-_SaveToDataObject@CDragDropHelper@@AAEJPAUIDataObject@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AAEXXZ @ 0x69A9196D (-_StartExtractionThread@CDragDropHelper@@AAEXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z @ 0x69A91C10 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge DataObj_SetDWORDOpt@<eax>(int a1@<ecx>, struct IDataObject *a2, unsigned int a3, unsigned int a4)
{
  struct IDataObject v5; // [esp+0h] [ebp-8h] BYREF
  unsigned int v6; // [esp+4h] [ebp-4h]

  if ( a1 )
    return DataObj_SetBlob(&v5, 4u, a2, v6);
  else
    return -2147024809;
}
