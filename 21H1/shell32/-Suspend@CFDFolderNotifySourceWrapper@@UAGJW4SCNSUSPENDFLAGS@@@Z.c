/*
 * XREFs of ?Suspend@CFDFolderNotifySourceWrapper@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69B8D600
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CFDFolderNotifySource@@QAEJXZ @ 0x69B8B80E (-Initialize@CFDFolderNotifySource@@QAEJXZ.c)
 *     ?Suspend@CFDFolderNotifySource@@QAEJXZ @ 0x69B8D5A9 (-Suspend@CFDFolderNotifySource@@QAEJXZ.c)
 */

int __stdcall CFDFolderNotifySourceWrapper::Suspend(int a1, int a2)
{
  int v2; // ecx

  v2 = 0;
  if ( (a2 & 1) != 0 && (a2 & 4) == 0 )
    return CFDFolderNotifySource::Suspend(*(CFDFolderNotifySource **)(a1 + 20));
  if ( !a2 )
    return CFDFolderNotifySource::Initialize(*(CFDFolderNotifySource **)(a1 + 20));
  return v2;
}
