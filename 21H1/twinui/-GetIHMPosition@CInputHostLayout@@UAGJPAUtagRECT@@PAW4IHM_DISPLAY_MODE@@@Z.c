/*
 * XREFs of ?GetIHMPosition@CInputHostLayout@@UAGJPAUtagRECT@@PAW4IHM_DISPLAY_MODE@@@Z @ 0x100ABD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInputHostLayout::GetIHMPosition(CInputHostLayout *this, LPRECT lprcDst, enum IHM_DISPLAY_MODE *a3)
{
  int v3; // esi

  AcquireSRWLockShared((PSRWLOCK)this + 4);
  *(_DWORD *)a3 = *((_DWORD *)this + 9);
  v3 = CopyRect(lprcDst, (const RECT *)((char *)this + 20)) ? 0x7FFFBFFB : 0;
  ReleaseSRWLockShared((PSRWLOCK)this + 4);
  return v3 - 2147467259;
}
