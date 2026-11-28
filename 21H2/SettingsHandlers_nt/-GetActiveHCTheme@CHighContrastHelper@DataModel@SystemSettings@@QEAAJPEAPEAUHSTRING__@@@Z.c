/*
 * XREFs of ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18005E6F8
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18005D7E0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18005F3A8 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(
        SystemSettings::DataModel::CHighContrastHelper *this,
        HSTRING *a2)
{
  int SureHCThemesLoaded; // ebx

  *a2 = 0LL;
  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)&off_18033EF90,
                         0LL);
  if ( SureHCThemesLoaded >= 0 )
  {
    AcquireSRWLockShared(&stru_18033F0B8);
    if ( *((_QWORD *)&xmmword_18033F060 + 1) )
      SureHCThemesLoaded = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)(*((_QWORD *)&xmmword_18033F060
                                                                                        + 1)
                                                                                      + 8LL)
                                                                        + 48LL))(
                             *(_QWORD *)(*((_QWORD *)&xmmword_18033F060 + 1) + 8LL),
                             a2);
    else
      SureHCThemesLoaded = -2147483638;
    ReleaseSRWLockShared(&stru_18033F0B8);
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)SureHCThemesLoaded;
}
