/*
 * XREFs of ?Release@CFilePropSheetPageHelper@@UAGKXZ @ 0x69B74F80
 * Callers:
 *     ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QAE@XZ @ 0x69B6AEEC (--1-$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QAE@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CFilePropSheetPageHelper::Release(CFilePropSheetPageHelper *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CFilePropSheetPageHelper::`vftable';
    operator delete(this);
  }
  return v1;
}
