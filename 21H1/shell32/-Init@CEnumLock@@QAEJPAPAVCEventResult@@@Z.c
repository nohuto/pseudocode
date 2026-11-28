/*
 * XREFs of ?Init@CEnumLock@@QAEJPAPAVCEventResult@@@Z @ 0x69C28CA4
 * Callers:
 *     ?CEnumLock_CreateInstance@@YGJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C27E5B (-CEnumLock_CreateInstance@@YGJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 * Callees:
 *     ?CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z @ 0x698CD9BB (-CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z.c)
 *     ?CreateInstance@CEventResult@@SGJHPAPAV1@@Z @ 0x6996C6B1 (-CreateInstance@CEventResult@@SGJHPAPAV1@@Z.c)
 */

HRESULT __thiscall CEnumLock::Init(CEnumLock *this, struct CEventResult **a2)
{
  HRESULT Instance; // edx
  struct CEventResult *v4; // eax

  *((_DWORD *)this + 3) = 0;
  *a2 = 0;
  Instance = CRefCountedCriticalSection_CreateInstance((void **)this + 1);
  if ( Instance >= 0 )
  {
    Instance = CEventResult::CreateInstance(0, (CEventResult **)this + 4);
    if ( Instance >= 0 )
    {
      v4 = (struct CEventResult *)*((_DWORD *)this + 4);
      *a2 = v4;
      _InterlockedIncrement((volatile signed __int32 *)v4);
    }
  }
  return Instance;
}
