/*
 * XREFs of GetDragImageMsg @ 0x18023AAC0
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180272530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetDragImageMsg()
{
  UINT result; // eax

  result = dword_180700B60;
  if ( !dword_180700B60 )
  {
    result = RegisterWindowMessageW(L"ShellGetDragImage");
    dword_180700B60 = result;
  }
  return result;
}
