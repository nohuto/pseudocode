/*
 * XREFs of ?_StartExtractionThread@CDragDropHelper@@AAEXXZ @ 0x69A9196D
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtagPOINT@@K@Z @ 0x69A8EA90 (-DragEnterWithScroll@CDragDropHelper@@UAGJPAUHWND__@@PAUIScrollingWindow@@PAUIDataObject@@PAUtag.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     ?DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z @ 0x69A8E9DC (-DataObj_SetDWORDOpt@@YGJPAUIDataObject@@IK@Z.c)
 */

void __usercall CDragDropHelper::_StartExtractionThread(
        void **this@<ecx>,
        unsigned int a2@<ebx>,
        unsigned int a3@<esi>)
{
  LPSTREAM *v4; // esi
  unsigned int v5; // [esp-8h] [ebp-10h]
  unsigned int v7; // [esp-4h] [ebp-Ch]
  unsigned int v8; // [esp+0h] [ebp-8h]
  LPSTREAM *ppStm; // [esp+4h] [ebp-4h] BYREF

  if ( CTLocalAllocPolicy::Alloc(64, (void *)0xC, &ppStm, v8, (void **)ppStm) >= 0 )
  {
    v4 = ppStm;
    ppStm[1] = (LPSTREAM)this[9];
    v4[2] = (LPSTREAM)this[10];
    if ( this[25] && CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, (LPUNKNOWN)this[25], v4) >= 0 )
    {
      if ( !dword_69D43C10 )
        dword_69D43C10 = RegisterClipboardFormatW(L"IsComputingImage");
      DataObj_SetDWORDOpt((int)this[25], (struct IDataObject *)1, a2, a3);
      this[32] = (void *)1;
      v4 = SHQueueUserWorkItem(CDragDropHelper::s_ExtractThumbnailThreadProc, v4, 0, 0, 0, 0, 16) == 0 ? v4 : 0;
      if ( v4 )
      {
        if ( !dword_69D43C10 )
          dword_69D43C10 = RegisterClipboardFormatW(L"IsComputingImage");
        DataObj_SetDWORDOpt((int)this[25], 0, v5, v7);
        this[32] = 0;
        SafeReleaseMarshalInterface(v4);
      }
    }
    LocalFree(v4);
  }
}
