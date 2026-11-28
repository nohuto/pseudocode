/*
 * XREFs of ?Release@CExtractIconBase@@UEAAKXZ @ 0x180108980
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800ED350 (SHCreateDefaultExtractIcon.c)
 *     ?Release@CExtractIcon@@UEAAKXZ @ 0x180108970 (-Release@CExtractIcon@@UEAAKXZ.c)
 *     ?Release@CExtractIconBase@@W7EAAKXZ @ 0x180154A40 (-Release@CExtractIconBase@@W7EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::Release(CExtractIconBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExtractIconBase *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
