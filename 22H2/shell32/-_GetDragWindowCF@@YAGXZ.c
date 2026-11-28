/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x180274EBC
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802723C0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180273B74 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1802748C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_1807058FC;
  if ( !dword_1807058FC )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1807058FC = result;
  }
  return result;
}
