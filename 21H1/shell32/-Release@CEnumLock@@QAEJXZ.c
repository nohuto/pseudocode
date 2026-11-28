/*
 * XREFs of ?Release@CEnumLock@@QAEJXZ @ 0x69C29926
 * Callers:
 *     ??1CEnumThread@@EAE@XZ @ 0x69C278D2 (--1CEnumThread@@EAE@XZ.c)
 *     ?CEnumLock_CreateInstance@@YGJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C27E5B (-CEnumLock_CreateInstance@@YGJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CEnumLock@@AAE@XZ @ 0x69C2779B (--1CEnumLock@@AAE@XZ.c)
 */

int __thiscall CEnumLock::Release(CEnumLock *this)
{
  signed __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CEnumLock::~CEnumLock(this);
    operator delete(this);
  }
  return v2;
}
