/*
 * XREFs of ?CreateSizeThread@CFolderContentsInfo@@QAEXXZ @ 0x69B6B3EC
 * Callers:
 *     ?_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z @ 0x69B81356 (-_UpdateSizeField@CFilePropSheetPage@@IAEXPBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CFolderContentsInfo::CreateSizeThread(CFolderContentsInfo *this)
{
  if ( *((_DWORD *)this + 1) )
  {
    if ( !*((_DWORD *)this + 159) )
      SHCreateThread(CFolderContentsInfo::s_SizeThreadProc, this, 8u, (LPTHREAD_START_ROUTINE)SizeThread_AddRefCallBack);
  }
}
