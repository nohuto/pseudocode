/*
 * XREFs of ?Release@COperationDataProvider@@UAGKXZ @ 0x69B21040
 * Callers:
 *     ?Release@COperationDataProvider@@W3AGKXZ @ 0x699AD230 (-Release@COperationDataProvider@@W3AGKXZ.c)
 *     ?s_CreateInstance@COperationDataProvider@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CE64 (-s_CreateInstance@COperationDataProvider@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1COperationDataProvider@@AAE@XZ @ 0x69B1B8D5 (--1COperationDataProvider@@AAE@XZ.c)
 */

signed __int32 __stdcall COperationDataProvider::Release(COperationDataProvider *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    COperationDataProvider::~COperationDataProvider(this);
    operator delete(this);
  }
  return v1;
}
