/*
 * XREFs of ?_InitProgressConfigInfo@CCscWorkOfflineTaskDialog@@AAEXXZ @ 0x69C0F956
 * Callers:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0F9AF (-_Initialize@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CCscWorkOfflineTaskDialog::_InitProgressConfigInfo(CCscWorkOfflineTaskDialog *this)
{
  _DWORD *v2; // esi
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 96;
  v2 = (_DWORD *)((char *)this + 12);
  memset((char *)this + 12, 0, v3);
  *((_DWORD *)this + 4) = *(_DWORD *)this;
  *((_DWORD *)this + 5) = g_hinst;
  *((_DWORD *)this + 6) = 7176;
  *((_DWORD *)this + 7) = 8;
  *((_DWORD *)this + 14) = 2;
  *((_DWORD *)this + 8) = 49890;
  *((_DWORD *)this + 10) = 49891;
  *((_DWORD *)this + 24) = CCscWorkOfflineTaskDialog::_ProgressCallbackProc;
  *((_DWORD *)this + 25) = this;
  *v2 = 96;
}
