/*
 * XREFs of ?Release@CUserNotification@@UAGKXZ @ 0x69B925A0
 * Callers:
 *     ?Release@CUserNotification@@W3AGKXZ @ 0x699AEC50 (-Release@CUserNotification@@W3AGKXZ.c)
 *     _CUserNotification_CreateInstance@12 @ 0x69B92CF0 (_CUserNotification_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CUserNotification@@AAE@XZ @ 0x69B9249E (--1CUserNotification@@AAE@XZ.c)
 */

signed __int32 __stdcall CUserNotification::Release(CUserNotification *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CUserNotification::~CUserNotification(this);
    operator delete(this);
  }
  return v1;
}
