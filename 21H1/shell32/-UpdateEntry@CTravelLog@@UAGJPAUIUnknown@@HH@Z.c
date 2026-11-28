/*
 * XREFs of ?UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z @ 0x699006F0
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x699008B0 (-UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 * Callees:
 *     ?Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z @ 0x698E171C (-Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z.c)
 *     ?Size@CTravelEntry@@QAEKXZ @ 0x6990080A (-Size@CTravelEntry@@QAEKXZ.c)
 *     ?RemoveSelf@CTravelEntry@@QAEXXZ @ 0x69B86255 (-RemoveSelf@CTravelEntry@@QAEXXZ.c)
 */

int __stdcall CTravelLog::UpdateEntry(CTravelLog *this, struct IPersistHistory *a2, int a3, int a4)
{
  CTravelEntry *v4; // edi
  int v6; // ebx
  CTravelEntry *v7; // edi
  CTravelEntry *v8; // ecx

  v4 = (CTravelEntry *)*((_DWORD *)this + 5);
  if ( !v4 )
  {
    v4 = (CTravelEntry *)*((_DWORD *)this + 4);
    if ( !v4 )
      return -2147467259;
  }
  *((_DWORD *)this + 3) -= CTravelEntry::Size(v4);
  v6 = CTravelEntry::Update(v4, a2, a3, a4);
  *((_DWORD *)this + 3) += CTravelEntry::Size(v4);
  while ( *((_DWORD *)this + 3) > *((_DWORD *)this + 2) )
  {
    v7 = (CTravelEntry *)*((_DWORD *)this + 6);
    if ( v7 == *((CTravelEntry **)this + 4) )
      break;
    v8 = (CTravelEntry *)*((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = *((_DWORD *)v7 + 18);
    *((_DWORD *)this + 3) -= CTravelEntry::Size(v8);
    CTravelEntry::RemoveSelf(v7);
  }
  if ( *((_DWORD *)this + 5) )
    *((_DWORD *)this + 5) = 0;
  else
    *((_DWORD *)this + 7) = 0;
  return v6;
}
