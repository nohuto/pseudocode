/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180274E20
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802723C0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180273B74 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180274BF8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_180705914;
  if ( !dword_180705914 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_180705914 = result;
  }
  return result;
}
