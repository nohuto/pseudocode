/*
 * XREFs of ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QAEJPAX@Z @ 0x69966754
 * Callers:
 *     ?CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z @ 0x699666CB (-CallBOOLWithTimeout@@YGHPAVCCallBOOLWithTimeoutParams@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CCallWithTimeoutParams::DuplicateCompletionEvent(HANDLE *this, HANDLE hSourceHandle)
{
  HANDLE CurrentProcess; // esi
  HANDLE v4; // eax
  unsigned int v5; // ebx
  signed int LastError; // eax
  bool v8; // sf

  CurrentProcess = GetCurrentProcess();
  v4 = GetCurrentProcess();
  v5 = 0;
  if ( !DuplicateHandle(v4, hSourceHandle, CurrentProcess, this + 2, 0, 0, 2u) )
  {
    LastError = GetLastError();
    v5 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  return v5;
}
