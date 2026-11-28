/*
 * XREFs of ??1CDrawProgressBase@@MEAA@XZ @ 0x18030F6AC
 * Callers:
 *     ??_GCDrawPercentFull@@UEAAPEAXI@Z @ 0x18030FAF0 (--_GCDrawPercentFull@@UEAAPEAXI@Z.c)
 *     ??_ECDrawProgressBar@@UEAAPEAXI@Z @ 0x18030FB30 (--_ECDrawProgressBar@@UEAAPEAXI@Z.c)
 *     ??_ECDrawProgressBase@@MEAAPEAXI@Z @ 0x18030FB90 (--_ECDrawProgressBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDrawProgressBase::~CDrawProgressBase(CDrawProgressBase *this)
{
  void *v1; // rcx

  *((_DWORD *)this + 10) += 1000;
  *(_QWORD *)this = &CDrawProgressBase::`vftable';
  v1 = (void *)*((_QWORD *)this + 6);
  if ( v1 )
    CloseThemeData(v1);
}
