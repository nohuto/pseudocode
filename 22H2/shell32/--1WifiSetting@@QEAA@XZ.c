/*
 * XREFs of ??1WifiSetting@@QEAA@XZ @ 0x1800B2D6C
 * Callers:
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot__ @ 0x180162BA0 (_dynamic_atexit_destructor_for__c_retailDemoHotspot__.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x1801DD2C4 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall WifiSetting::~WifiSetting(WifiSetting *this)
{
  void *v1; // rcx
  void *v2; // rdx
  void *v3; // rcx
  void *v4; // rdx
  void *v5; // [rsp+20h] [rbp-20h] BYREF
  void *v6; // [rsp+28h] [rbp-18h] BYREF

  if ( (unsigned __int64)qword_180702658 >= 8 )
  {
    v1 = qword_180702640;
    v2 = (void *)(2 * qword_180702658 + 2);
    v5 = v2;
    v6 = qword_180702640;
    if ( (unsigned __int64)v2 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v6, (unsigned __int64 *)&v5);
      v2 = v5;
      v1 = v6;
    }
    CZeroInitNew::operator delete(v1, (const struct std::nothrow_t *)v2);
  }
  unk_180702650 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_180702640) = 0;
  if ( (unsigned __int64)qword_180702638 >= 8 )
  {
    v3 = qword_180702620;
    v4 = (void *)(2 * qword_180702638 + 2);
    v6 = v4;
    v5 = qword_180702620;
    if ( (unsigned __int64)v4 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v5, (unsigned __int64 *)&v6);
      v4 = v6;
      v3 = v5;
    }
    CZeroInitNew::operator delete(v3, (const struct std::nothrow_t *)v4);
  }
  unk_180702630 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_180702620) = 0;
}
