/*
 * XREFs of ?_InitOptionsConfigInfo@CCscWorkOfflineTaskDialog@@AAEXXZ @ 0x69C0F862
 * Callers:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0F9AF (-_Initialize@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CCscWorkOfflineTaskDialog::_InitOptionsConfigInfo(CCscWorkOfflineTaskDialog *this)
{
  _DWORD *v2; // esi
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 96;
  v2 = (_DWORD *)((char *)this + 108);
  memset((char *)this + 108, 0, v3);
  *((_DWORD *)this + 28) = *(_DWORD *)this;
  *((_DWORD *)this + 29) = g_hinst;
  *((_DWORD *)this + 30) = 4120;
  *((_DWORD *)this + 37) = (char *)this + 204;
  *((_DWORD *)this + 36) = 3;
  *((_DWORD *)this + 31) = 8;
  *((_DWORD *)this + 38) = 2;
  *((_DWORD *)this + 32) = 49890;
  *((_DWORD *)this + 33) = 0xFFFF;
  *((_DWORD *)this + 34) = 49892;
  *((_DWORD *)this + 35) = 49893;
  *((_DWORD *)this + 48) = CCscWorkOfflineTaskDialog::_OptionsCallbackProc;
  *((_DWORD *)this + 49) = this;
  *v2 = 96;
}
