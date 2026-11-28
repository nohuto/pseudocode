/*
 * XREFs of ?Initialize@CFDFolderNotifySourceWrapper@@UAGJPAUIChangeNotifySink@@PAUIShellItem@@H@Z @ 0x69B8B860
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?Initialize@CFDFolderNotifySource@@QAEJXZ @ 0x69B8B80E (-Initialize@CFDFolderNotifySource@@QAEJXZ.c)
 *     _CFDFolderNotifySource_CreateInstance@4 @ 0x69B91432 (_CFDFolderNotifySource_CreateInstance@4.c)
 */

HRESULT __stdcall CFDFolderNotifySourceWrapper::Initialize(
        CFDFolderNotifySourceWrapper *this,
        struct IChangeNotifySink *a2,
        IUnknown *punk,
        int a4)
{
  HRESULT result; // eax

  result = CFDFolderNotifySource_CreateInstance((char *)this + 20);
  if ( result >= 0 )
  {
    result = CFDFolderNotifySource::Initialize(*((CFDFolderNotifySource **)this + 5));
    if ( result >= 0 )
      return SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 4);
  }
  return result;
}
