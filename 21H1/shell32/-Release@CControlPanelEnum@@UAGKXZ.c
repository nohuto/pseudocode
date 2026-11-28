/*
 * XREFs of ?Release@CControlPanelEnum@@UAGKXZ @ 0x698D7400
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z @ 0x698D7362 (-CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z.c)
 *     ?Release@CControlPanelEnum@@W3AGKXZ @ 0x699AF590 (-Release@CControlPanelEnum@@W3AGKXZ.c)
 * Callees:
 *     ??1CControlPanelEnum@@AAE@XZ @ 0x698D7432 (--1CControlPanelEnum@@AAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CControlPanelEnum::Release(CControlPanelEnum *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CControlPanelEnum::~CControlPanelEnum(this);
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return v1;
}
