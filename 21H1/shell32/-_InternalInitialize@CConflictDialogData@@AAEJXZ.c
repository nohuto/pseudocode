/*
 * XREFs of ?_InternalInitialize@CConflictDialogData@@AAEJXZ @ 0x69C34F4A
 * Callers:
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SGKPAX@Z @ 0x69C368A0 (-s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SGKPAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CConflictDialogData::_InternalInitialize(CConflictDialogData *this)
{
  unsigned int v1; // edi
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v5; // sf

  v1 = 0;
  EventW = CreateEventW(0, 0, 0, 0);
  *((_DWORD *)this + 16) = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v1 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v1 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v1;
}
