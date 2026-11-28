/*
 * XREFs of ?LoadFrom@CUASession@@QAEJPBUFNNRW3@@PAUNRWINFO@@@Z @ 0x6996BD98
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IAEJXZ @ 0x69917DA9 (-_LoadSession@CUADBLog@@IAEJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z @ 0x69939B40 (-s_Read@CUADBLog@@KGJPAXKPAUNRWINFO@@@Z.c)
 */

int __thiscall CUASession::LoadFrom(CUASession *this, const struct FNNRW3 *a2, struct NRWINFO *a3)
{
  int result; // eax
  char *v5; // [esp-Ch] [ebp-14h]

  v5 = (char *)this + 4;
  if ( (char *)CUADBLog::s_Nrw3Info == (char *)CUADBLog::s_Read )
    result = CUADBLog::s_Read(v5, 0x64Cu, a3);
  else
    result = CUADBLog::s_Nrw3Info(v5, 0x64Cu, a3);
  if ( result >= 0 )
    *((_DWORD *)this + 404) |= 1u;
  return result;
}
