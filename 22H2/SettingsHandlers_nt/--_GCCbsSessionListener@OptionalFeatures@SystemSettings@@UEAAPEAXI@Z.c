/*
 * XREFs of ??_GCCbsSessionListener@OptionalFeatures@SystemSettings@@UEAAPEAXI@Z @ 0x180168340
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::OptionalFeatures::CCbsSessionListener *__fastcall SystemSettings::OptionalFeatures::CCbsSessionListener::`scalar deleting destructor'(
        SystemSettings::OptionalFeatures::CCbsSessionListener *this,
        char a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx

  *(_QWORD *)this = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable'{for `ICbsSessionObserverListener'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  *(_QWORD *)this = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `ICbsSessionObserverListener'};
  v4 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v4 + 4) = v4 - 24;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
