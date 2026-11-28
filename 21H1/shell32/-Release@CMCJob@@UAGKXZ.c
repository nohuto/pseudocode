/*
 * XREFs of ?Release@CMCJob@@UAGKXZ @ 0x69C3D8F0
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z @ 0x69C3D256 (-CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z.c)
 *     ?Release@CMCEnumJob@@UAGKXZ @ 0x69C3D8E0 (-Release@CMCEnumJob@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CMCJob::Release(CMCJob *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this != (CMCJob *)16 )
    (**((void (__thiscall ***)(char *, int))this - 4))((char *)this - 16, 1);
  return v1;
}
