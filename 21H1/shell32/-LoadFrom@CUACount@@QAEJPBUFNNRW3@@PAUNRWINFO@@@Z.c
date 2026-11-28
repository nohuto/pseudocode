/*
 * XREFs of ?LoadFrom@CUACount@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996C543
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69939B40 (-s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 */

int __thiscall CUACount::LoadFrom(CUACount *this, const struct FNNRW3 *a2, struct NRWINFO *a3)
{
  int result; // eax

  if ( (char *)CUADBLog::s_Nrw3Info == (char *)CUADBLog::s_Read )
    result = CUADBLog::s_Read(this, 0x48u, a3);
  else
    result = CUADBLog::s_Nrw3Info(this, 0x48u, a3);
  if ( result >= 0 )
    *((_DWORD *)this + 19) |= 1u;
  return result;
}
