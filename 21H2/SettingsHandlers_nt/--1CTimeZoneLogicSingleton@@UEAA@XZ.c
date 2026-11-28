/*
 * XREFs of ??1CTimeZoneLogicSingleton@@UEAA@XZ @ 0x1800D84DC
 * Callers:
 *     ??_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z @ 0x1800D84A0 (--_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__ @ 0x180245D80 (_dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTimeZoneLogicSingleton::~CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  void *v5; // rcx

  *(_QWORD *)this = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *((_QWORD *)this + 21) = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 504));
  v2 = (void *)*((_QWORD *)this + 58);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 59) )
    {
      do
      {
        v4 = *((_QWORD *)this + 58);
        v5 = *(void **)(v4 + 8 * v3);
        *(_QWORD *)(v4 + 8 * v3) = 0LL;
        operator delete(v5);
        ++v3;
      }
      while ( v3 < *((_QWORD *)this + 59) );
      v2 = (void *)*((_QWORD *)this + 58);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 58) = 0LL;
  }
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
