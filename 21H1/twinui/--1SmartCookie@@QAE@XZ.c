/*
 * XREFs of ??1SmartCookie@@QAE@XZ @ 0x101E958F
 * Callers:
 *     ??0CInputDialExperienceManager@@QAE@XZ @ 0x100F0C9D (--0CInputDialExperienceManager@@QAE@XZ.c)
 *     ??0CGlobalRudeWindowManager@@QAE@XZ @ 0x1010465D (--0CGlobalRudeWindowManager@@QAE@XZ.c)
 *     ??0CompactOverlayManager@@QAE@XZ @ 0x1011A085 (--0CompactOverlayManager@@QAE@XZ.c)
 *     ??0QuietHoursService@@QAE@XZ @ 0x1011A8C2 (--0QuietHoursService@@QAE@XZ.c)
 *     ??0EnterpriseChromeManager@@QAE@XZ @ 0x10239FF2 (--0EnterpriseChromeManager@@QAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 */

void __thiscall SmartCookie::~SmartCookie(SmartCookie *this)
{
  int v2; // edi

  SmartCookie::Unregister(this);
  v2 = *((_DWORD *)this + 16);
  if ( v2 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v2 + 12))(v2);
}
