/*
 * XREFs of ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800A68B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A71A0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

CDCompCustomPaintThumbnail *__fastcall CDCompCustomPaintThumbnail::`vector deleting destructor'(
        CDCompCustomPaintThumbnail *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 74);
  if ( v4 )
  {
    *((_QWORD *)this + 74) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
