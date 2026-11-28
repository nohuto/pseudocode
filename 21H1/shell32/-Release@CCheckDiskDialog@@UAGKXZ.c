/*
 * XREFs of ?Release@CCheckDiskDialog@@UAGKXZ @ 0x69A6A460
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SGJABU_GUID@@PAPAX@Z @ 0x69A68626 (-CreateInstance@CCheckDiskDialog@@SGJABU_GUID@@PAPAX@Z.c)
 *     ?_TaskDialogCallback@CCheckDiskDialog@@AAEJPAUHWND__@@IIJJ@Z @ 0x69A6C42D (-_TaskDialogCallback@CCheckDiskDialog@@AAEJPAUHWND__@@IIJJ@Z.c)
 *     ?s_ThreadProc@CCheckDiskDialog@@CGKPAX@Z @ 0x69A6C790 (-s_ThreadProc@CCheckDiskDialog@@CGKPAX@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCheckDiskDialog@@AAE@XZ @ 0x69A67EEC (--1CCheckDiskDialog@@AAE@XZ.c)
 */

signed __int32 __stdcall CCheckDiskDialog::Release(CCheckDiskDialog *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    CCheckDiskDialog::~CCheckDiskDialog(this);
    operator delete(this);
  }
  return v1;
}
