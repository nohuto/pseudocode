/*
 * XREFs of ??1CAppSuggestedLocationsIconHandler@@EEAA@XZ @ 0x1803D2F60
 * Callers:
 *     ??_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z @ 0x1803D30A0 (--_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppSuggestedLocationsIconHandler::~CAppSuggestedLocationsIconHandler(
        CAppSuggestedLocationsIconHandler *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CAppSuggestedLocationsIconHandler::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CExtractIconBase::`vftable'{for `IExtractIconW'};
}
