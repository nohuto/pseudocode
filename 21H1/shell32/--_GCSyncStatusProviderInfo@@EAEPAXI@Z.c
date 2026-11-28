/*
 * XREFs of ??_GCSyncStatusProviderInfo@@EAEPAXI@Z @ 0x69CFC260
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSyncStatusProviderInfo@@EAE@XZ @ 0x69CFC208 (--1CSyncStatusProviderInfo@@EAE@XZ.c)
 */

CSyncStatusProviderInfo *__thiscall CSyncStatusProviderInfo::`scalar deleting destructor'(
        CSyncStatusProviderInfo *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  CSyncStatusProviderInfo::~CSyncStatusProviderInfo(this);
  if ( (a2 & 1) != 0 && this )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
