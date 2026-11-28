/*
 * XREFs of ?Show@CSimpleDialog@@QAEJPAI@Z @ 0x69D0E752
 * Callers:
 *     ?ShowSetDefaultMessage@@YGJPAUHWND__@@@Z @ 0x69A26FDA (-ShowSetDefaultMessage@@YGJPAUHWND__@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 */

unsigned int __userpurge CSimpleDialog::Show@<eax>(CSimpleDialog *this@<ecx>, unsigned int *a2@<ebx>, unsigned int *a3)
{
  unsigned int v3; // ecx
  signed int LastError; // eax
  bool v5; // sf
  unsigned int v7; // [esp+0h] [ebp-18h]
  unsigned int v8; // [esp+4h] [ebp-14h]
  CSimpleDialog *pData; // [esp+8h] [ebp-10h] BYREF
  int v10; // [esp+Ch] [ebp-Ch]
  unsigned int v11; // [esp+10h] [ebp-8h]
  HANDLE pHandle; // [esp+14h] [ebp-4h] BYREF

  *a3 = 0;
  if ( !*((_DWORD *)this + 5) )
    return -2147024809;
  pData = this;
  if ( SHCreateThreadWithHandle(_ExecSimpleDialogThreadProc, &pData, 8u, 0, &pHandle) )
  {
    SHProcessMessagesUntilEventsEx(&pHandle, a2, (unsigned int)a3, (HWND)1, (void **)0xFFFFFFFF, 0x1CFFu, 0, v7, v8);
    CloseHandle(pHandle);
    v3 = v10;
    if ( v10 >= 0 )
      *a3 = v11;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v3;
}
