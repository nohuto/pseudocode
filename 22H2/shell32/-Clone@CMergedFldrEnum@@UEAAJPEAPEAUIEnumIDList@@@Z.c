/*
 * XREFs of ?Clone@CMergedFldrEnum@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x180381030
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z @ 0x18038052C (--0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFldrEnum::Clone(CMergedFldrEnum *this, struct IEnumIDList **a2)
{
  CMergedFldrEnum *v4; // rcx
  struct IEnumIDList *v5; // rax

  v4 = (CMergedFldrEnum *)operator new(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = (struct IEnumIDList *)CMergedFldrEnum::CMergedFldrEnum(
                                 v4,
                                 *((struct CMergedFolder **)this + 2),
                                 *((_DWORD *)this + 6),
                                 *((_DWORD *)this + 7));
  *a2 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
