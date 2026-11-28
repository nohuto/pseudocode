/*
 * XREFs of ?Initialize@CWaitTask@@QAEJPAXKPBQAXPAPAXPAK@Z @ 0x69AB392F
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AAEXXZ @ 0x69935810 (-_MessagePump@CChangeNotify@@AAEXXZ.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_EnsureTaskEvent@CWaitTask@@AAEJXZ @ 0x69AB48C9 (-_EnsureTaskEvent@CWaitTask@@AAEJXZ.c)
 */

int __thiscall CWaitTask::Initialize(
        CWaitTask *this,
        void *a2,
        unsigned int a3,
        void *const *Src,
        void **a5,
        unsigned int *a6)
{
  int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // eax
  size_t v11; // [esp-4h] [ebp-14h]
  size_t Size; // [esp+Ch] [ebp-4h] BYREF

  *a6 = 0;
  *a5 = 0;
  *((_DWORD *)this + 6) = 0;
  v7 = CWaitTask::_EnsureTaskEvent(this);
  if ( v7 >= 0 )
  {
    *((_DWORD *)this + 12) = a2;
    v8 = 62;
    if ( a3 <= 0x3E )
      v8 = a3;
    *((_DWORD *)this + 11) = v8;
    v7 = ULongLongToULong(4LL * v8, (unsigned int *)&Size);
    if ( v7 >= 0 )
    {
      LODWORD(v11) = Size;
      memcpy((char *)this + 52, Src, v11);
      v9 = *((_DWORD *)this + 11);
      *a6 = v9;
      *((_DWORD *)this + 11) = v9 + 1;
      *a5 = (void *)*((_DWORD *)this + 76);
    }
  }
  return v7;
}
