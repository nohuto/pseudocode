/*
 * XREFs of ?SaveSettings@StartList@@AEAAJXZ @ 0x1801D8020
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801D6CD4 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801D6E40 (-Remove@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 * Callees:
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x1801D3B90 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x1801D3BD0 (--1_Trace@@QEAA@XZ.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x1801D7E04 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?BuildConfigString@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801D86F0 (-BuildConfigString@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@AT.c)
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x1801DC7B0 (-IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801DC7F0 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall StartList::SaveSettings(StartList *this, const unsigned __int16 *a2, int *a3)
{
  bool IsDesktopOOBEUserSessionActive; // r14
  BYTE *v5; // rdx
  int IsInteractiveUser; // edi
  __int64 v7; // r8
  WCHAR *v8; // rdx
  BYTE *v9; // rbx
  BYTE *v10; // rbx
  unsigned int v11; // ebx
  const WCHAR *v13[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+38h] BYREF
  BYTE *lpData; // [rsp+80h] [rbp+40h] BYREF
  BYTE *v16; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0;
  v13[0] = (const WCHAR *)&v14;
  v13[1] = (const WCHAR *)L"StartList::SaveSettings";
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    _Trace::_Trace((_Trace *)v13, a2, a3);
  IsDesktopOOBEUserSessionActive = CATUtils::IsDesktopOOBEUserSessionActive();
  IsInteractiveUser = CATUtils::IsInteractiveUser();
  if ( IsDesktopOOBEUserSessionActive )
  {
    lpData = (BYTE *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
    StartList::BuildConfigString(&lpData, (char *)this + 144);
    v8 = StartList::_oobeAccessibilityKeyString;
    if ( IsInteractiveUser )
      v8 = StartList::_accessibilityKeyString;
    v9 = lpData;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      (HKEY)(-(__int64)(IsInteractiveUser != 0) - 2147483646),
      (const unsigned __int16 *)v8,
      (int *)StartList::_settingConfiguration,
      lpData);
    v5 = v9 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5);
  }
  if ( IsInteractiveUser )
  {
    v16 = (BYTE *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
    if ( IsDesktopOOBEUserSessionActive )
      this = (StartList *)((char *)this + 48);
    StartList::BuildConfigString(&v16, this);
    v10 = v16;
    anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry(
      HKEY_CURRENT_USER,
      (const unsigned __int16 *)StartList::_accessibilityKeyString,
      (int *)StartList::_configuration,
      v16);
    v5 = v10 - 24;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10 - 2, 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5);
  }
  v11 = v14;
  _Trace::~_Trace(v13, (__int64)v5, v7);
  return v11;
}
