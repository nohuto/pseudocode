/*
 * XREFs of ?Release@CIDLDataObj@@UEAAKXZ @ 0x18001F0E0
 * Callers:
 *     ?Release@CIDLDataObj@@W7EAAKXZ @ 0x180153210 (-Release@CIDLDataObj@@W7EAAKXZ.c)
 *     ?Release@CIDLDataObj@@WBA@EAAKXZ @ 0x180153220 (-Release@CIDLDataObj@@WBA@EAAKXZ.c)
 *     ?Release@CIDLDataObj@@WBI@EAAKXZ @ 0x180153230 (-Release@CIDLDataObj@@WBI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIDLDataObj::Release(CIDLDataObj *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
    (*(void (__fastcall **)(CIDLDataObj *, __int64))(*(_QWORD *)this + 96LL))(this, 1LL);
  return v1;
}
