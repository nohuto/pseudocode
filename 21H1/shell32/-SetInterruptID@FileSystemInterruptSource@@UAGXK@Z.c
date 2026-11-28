/*
 * XREFs of ?SetInterruptID@FileSystemInterruptSource@@UAGXK@Z @ 0x69970C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall FileSystemInterruptSource::SetInterruptID(FileSystemInterruptSource *this, unsigned int a2)
{
  *((_DWORD *)this + 20) = a2;
}
