/*
 * XREFs of ?Stat@CDecodeStream@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x18000F3D0
 * Callers:
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1802F1970 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x18000F420 (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Stat(CDecodeStream *this, struct tagSTATSTG *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CDecodeStream::FilterAccess(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagSTATSTG *, _QWORD))(**((_QWORD **)this + 1) + 96LL))(
             *((_QWORD *)this + 1),
             a2,
             a3);
  return result;
}
