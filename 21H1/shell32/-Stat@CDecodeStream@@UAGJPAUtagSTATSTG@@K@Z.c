/*
 * XREFs of ?Stat@CDecodeStream@@UAGJPAUtagSTATSTG@@K@Z @ 0x698A6910
 * Callers:
 *     ?_ReplaceFile@CImageData@@AAEJPBG@Z @ 0x69AF75A2 (-_ReplaceFile@CImageData@@AAEJPBG@Z.c)
 * Callees:
 *     ?FilterAccess@CDecodeStream@@AAEJXZ @ 0x698A6942 (-FilterAccess@CDecodeStream@@AAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDecodeStream::Stat(CDecodeStream *this, struct tagSTATSTG *a2, unsigned int a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, struct tagSTATSTG *, unsigned int); // ecx

  result = CDecodeStream::FilterAccess(this);
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, struct tagSTATSTG *, unsigned int))(**((_DWORD **)this + 1) + 48);
    return v4(v4, *((_DWORD *)this + 1), a2, a3);
  }
  return result;
}
