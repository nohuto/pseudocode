/*
 * XREFs of ?SetClientCount@CFDFolderNotifySourceWrapper@@UAGJK@Z @ 0x699716D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFDFolderNotifySourceWrapper::SetClientCount(CFDFolderNotifySourceWrapper *this, unsigned int a2)
{
  *((_DWORD *)this + 3) = a2;
  return 0;
}
