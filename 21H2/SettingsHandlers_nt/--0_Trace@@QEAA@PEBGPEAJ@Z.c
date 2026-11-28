/*
 * XREFs of ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801D4970
 * Callers:
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1801D8BE4 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801D8E00 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801D8F90 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801D96F8 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x1801C3F54 (WPP_SF_S.c)
 */

_Trace *__fastcall _Trace::_Trace(_Trace *this, const unsigned __int16 *a2, int *a3)
{
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_S(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      &WPP_4fe2a7da30c630366b37eac893510770_Traceguids,
      *((const WCHAR **)this + 1));
  return this;
}
