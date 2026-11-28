/*
 * XREFs of ?_InitOptionsConfigInfo@CCscWorkOnlineErrorTaskDialog@@AAEXXZ @ 0x69C0F8F4
 * Callers:
 *     ?Run@CCscWorkOnlineErrorTaskDialog@@QAEJXZ @ 0x69C0F600 (-Run@CCscWorkOnlineErrorTaskDialog@@QAEJXZ.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CCscWorkOnlineErrorTaskDialog::_InitOptionsConfigInfo(CCscWorkOnlineErrorTaskDialog *this)
{
  _DWORD *v2; // esi
  size_t v3; // [esp-4h] [ebp-Ch]

  LODWORD(v3) = 96;
  v2 = (_DWORD *)((char *)this + 8);
  memset((char *)this + 8, 0, v3);
  *((_DWORD *)this + 3) = *(_DWORD *)this;
  *((_DWORD *)this + 4) = g_hinst;
  *((_DWORD *)this + 5) = 4120;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 13) = 1;
  *((_DWORD *)this + 7) = 49890;
  *((_DWORD *)this + 8) = 0xFFFF;
  *((_DWORD *)this + 9) = 49897;
  *((_DWORD *)this + 10) = 49898;
  *((_DWORD *)this + 23) = CCscWorkOnlineErrorTaskDialog::_OptionsCallbackProc;
  *((_DWORD *)this + 24) = this;
  *v2 = 96;
}
