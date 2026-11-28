/*
 * XREFs of ?Release@CStackComposer@@UAGKXZ @ 0x69CB0CA0
 * Callers:
 *     _CStackComposer_CreateInstance@12 @ 0x69CB13F0 (_CStackComposer_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CStackComposer::Release(CStackComposer *this)
{
  signed __int32 v1; // edi
  HGDIOBJ *v2; // ebx
  int v3; // esi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CStackComposer::`vftable';
    v2 = (HGDIOBJ *)((char *)this + 4);
    v3 = 3;
    do
    {
      DeleteObject(*v2);
      v2 += 4;
      --v3;
    }
    while ( v3 );
    DeleteObject(*((HGDIOBJ *)this + 21));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
