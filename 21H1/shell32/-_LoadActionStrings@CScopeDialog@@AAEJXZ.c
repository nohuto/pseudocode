/*
 * XREFs of ?_LoadActionStrings@CScopeDialog@@AAEJXZ @ 0x69A57F8A
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

unsigned int __thiscall CScopeDialog::_LoadActionStrings(void **this)
{
  HMODULE Library; // eax
  HMODULE v3; // edi
  int v4; // ecx
  int v5; // esi
  int v6; // ecx
  signed int LastError; // eax

  Library = LoadLibraryExW(L"Oleaccrc.dll", 0, 2u);
  v3 = Library;
  if ( Library )
  {
    v5 = TResourceStringAllocCopyEx<unsigned short *>(
           Library,
           (int)Library,
           (int)(this + 26),
           ResourceStringAllocCopyExLocalAlloc,
           (int)(this + 26),
           this + 26);
    if ( v5 >= 0 )
    {
      v5 = TResourceStringAllocCopyEx<unsigned short *>(
             v3,
             (int)v3,
             v4,
             ResourceStringAllocCopyExLocalAlloc,
             v4,
             this + 27);
      if ( v5 >= 0 )
        v5 = TResourceStringAllocCopyEx<unsigned short *>(
               v3,
               (int)v3,
               v6,
               ResourceStringAllocCopyExLocalAlloc,
               v6,
               this + 25);
    }
    FreeLibrary(v3);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v5;
}
