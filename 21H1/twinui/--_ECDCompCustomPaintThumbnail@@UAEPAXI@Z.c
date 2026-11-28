/*
 * XREFs of ??_ECDCompCustomPaintThumbnail@@UAEPAXI@Z @ 0x100E25A0
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E13F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

CDCompCustomPaintThumbnail *__thiscall CDCompCustomPaintThumbnail::`vector deleting destructor'(
        CDCompCustomPaintThumbnail *this,
        char a2)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 94);
  if ( v3 )
  {
    *((_DWORD *)this + 94) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  *((_DWORD *)this + 93) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
