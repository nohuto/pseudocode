/*
 * XREFs of ?Release@CHandleStream@@UAGKXZ @ 0x69C15530
 * Callers:
 *     ?s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1A7D4 (-s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCHandleStream@@AAEPAXI@Z @ 0x69C12171 (--_GCHandleStream@@AAEPAXI@Z.c)
 */

int __stdcall CHandleStream::Release(CHandleStream *this)
{
  bool v1; // zf
  int v2; // esi

  v1 = (*((_DWORD *)this + 1))-- == 1;
  v2 = *((_DWORD *)this + 1);
  if ( v1 )
    CHandleStream::`scalar deleting destructor'(this, (unsigned int)this);
  return v2;
}
