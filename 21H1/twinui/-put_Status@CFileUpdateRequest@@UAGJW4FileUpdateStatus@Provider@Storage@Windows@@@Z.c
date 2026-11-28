/*
 * XREFs of ?put_Status@CFileUpdateRequest@@UAGJW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x1031F630
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

int __stdcall CFileUpdateRequest::put_Status(int a1, int a2)
{
  int result; // eax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_CachedFileUpdater_FileUpdateRequest_SetStatus,
      a2);
  if ( *(_BYTE *)(a1 + 20) )
    return -2147483634;
  result = 0;
  *(_DWORD *)(a1 + 52) = a2;
  return result;
}
