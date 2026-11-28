/*
 * XREFs of ?_ResetIDListArray@CFolderItems@@IAEXXZ @ 0x69CCCFB4
 * Callers:
 *     ??1CFolderItems@@MAE@XZ @ 0x69CCC340 (--1CFolderItems@@MAE@XZ.c)
 *     ?Filter@CFolderItems@@UAGJJPAG@Z @ 0x69CCC4F0 (-Filter@CFolderItems@@UAGJJPAG@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CFolderItems::_ResetIDListArray(CFolderItems *this)
{
  if ( *((_DWORD *)this + 11) )
  {
    DPA_DestroyCallback(*((HDPA *)this + 11), DPA_ILFreeCB<void>, 0);
    *((_DWORD *)this + 11) = 0;
  }
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 15) = 0;
  SafeRelease<IFolderFilter>((int *)this + 14);
}
