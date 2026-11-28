/*
 * XREFs of ?_Reset@CTravelEntry@@IAEXXZ @ 0x698E1D31
 * Callers:
 *     ?Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z @ 0x698E171C (-Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QAEJPAUIUnknown@@0@Z @ 0x69B86669 (-UpdateExternal@CTravelEntry@@QAEJPAUIUnknown@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CTravelEntry::_Reset(CTravelEntry *this)
{
  Pidl_Set((char *)this + 32, 0);
  if ( *((_DWORD *)this + 6) )
  {
    operator delete(*((void **)this + 6), (const struct std::nothrow_t *)0x10);
    *((_DWORD *)this + 6) = 0;
  }
  if ( *((_DWORD *)this + 9) )
  {
    GlobalFree(*((HGLOBAL *)this + 9));
    *((_DWORD *)this + 9) = 0;
  }
  SafeRelease<ICapabilities>((int *)this + 14);
  SafeRelease<ICapabilities>((int *)this + 15);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 11) = 0;
  if ( *((_DWORD *)this + 12) )
  {
    LocalFree(*((HLOCAL *)this + 12));
    *((_DWORD *)this + 12) = 0;
  }
  if ( *((_DWORD *)this + 13) )
  {
    LocalFree(*((HLOCAL *)this + 13));
    *((_DWORD *)this + 13) = 0;
  }
}
