/*
 * XREFs of ?Initialize@CUASession@@QAEJXZ @ 0x69919627
 * Callers:
 *     ?_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z @ 0x6991799F (-_GetCountWithDefault@CUADBLog@@IAEJPBGHPAVCUACount@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IAEJXZ @ 0x69917DA9 (-_LoadSession@CUADBLog@@IAEJXZ.c)
 *     ?GarbageCollect@CUADBLog@@QAEXPAH@Z @ 0x699190CD (-GarbageCollect@CUADBLog@@QAEXPAH@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CUASession::Initialize(CUASession *this)
{
  size_t v3; // [esp-4h] [ebp-8h]

  if ( (*((_BYTE *)this + 1616) & 1) == 0 )
  {
    LODWORD(v3) = 1612;
    memset((char *)this + 4, 0, v3);
    *((_DWORD *)this + 404) |= 3u;
  }
  return 0;
}
