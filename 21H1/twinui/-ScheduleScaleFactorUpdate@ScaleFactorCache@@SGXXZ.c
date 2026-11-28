/*
 * XREFs of ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SGXXZ @ 0x103EAA43
 * Callers:
 *     ?UpdateScaleContext@@YGXXZ @ 0x103EA93D (-UpdateScaleContext@@YGXXZ.c)
 * Callees:
 *     ??0ScaleFactorInfo@@QAE@PBG@Z @ 0x1010BF86 (--0ScaleFactorInfo@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __stdcall ScaleFactorCache::ScheduleScaleFactorUpdate()
{
  void **v0; // esi
  ScaleFactorInfo *v1; // eax
  ScaleFactorInfo *v2; // edi

  v0 = (void **)operator new(8u);
  if ( v0 )
  {
    v1 = (ScaleFactorInfo *)operator new(0x180u);
    v2 = v1;
    if ( v1 )
      ScaleFactorInfo::ScaleFactorInfo(v1, (const unsigned __int16 *)std::nothrow);
    else
      v2 = 0;
    *v0 = v2;
    if ( v2 )
    {
      if ( !CreateTimerQueueTimer(v0 + 1, 0, ScaleFactorCache::UpdateScaleFactorTimerCallback, v0, 0x3E8u, 0, 8u) )
      {
        operator delete(*v0);
        operator delete(v0);
      }
    }
    else
    {
      operator delete(v0);
    }
  }
}
