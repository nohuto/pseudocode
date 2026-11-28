/*
 * XREFs of ?InitializeCollections@ActionTypeOptionManager@PenSettings@SystemSettings@@CAJXZ @ 0x18015302C
 * Callers:
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180153934 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180153BD0 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180154210 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x18015531C (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 *     ?GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180155590 (-GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046410 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180152100 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@w.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x180153830 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801538D4 (-IsWhiteboardInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ??$_Emplace_reallocate@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@QEAAPEAUPenActionTypeResourceMapping_@PenSettings@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x18015654C (--$_Emplace_reallocate@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@-$vector@UPen.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801569D8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::PenSettings::ActionTypeOptionManager::InitializeCollections(void)
{
  bool IsOneNoteInstalled; // r12
  bool IsWhiteboardInstalled; // si
  unsigned int v2; // edi
  unsigned int v3; // r8d
  _OWORD *v4; // rdx
  _OWORD *v5; // rdx
  _OWORD *v6; // rdx
  _OWORD *v7; // rdx
  _OWORD *v8; // rdx
  _OWORD *v9; // rdx
  _OWORD *v10; // rdx
  _OWORD *v11; // rdx
  _OWORD *v12; // rdx
  _OWORD *v13; // rdx
  _OWORD *v14; // rdx
  _OWORD *v15; // rdx
  _OWORD *v16; // rdx
  unsigned int v17; // r8d
  const char *v18; // r9
  __int128 v20; // [rsp+40h] [rbp-198h] BYREF
  __int128 v21; // [rsp+50h] [rbp-188h] BYREF
  __int128 v22; // [rsp+60h] [rbp-178h] BYREF
  __int128 v23; // [rsp+70h] [rbp-168h] BYREF
  __int128 v24; // [rsp+80h] [rbp-158h] BYREF
  __int128 v25; // [rsp+90h] [rbp-148h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-138h] BYREF
  __int128 v27; // [rsp+B0h] [rbp-128h] BYREF
  __int128 v28; // [rsp+C0h] [rbp-118h] BYREF
  __int128 v29; // [rsp+D0h] [rbp-108h] BYREF
  __int128 v30; // [rsp+E0h] [rbp-F8h] BYREF
  __int128 v31; // [rsp+F0h] [rbp-E8h] BYREF
  __int128 v32; // [rsp+100h] [rbp-D8h] BYREF
  __int128 v33; // [rsp+110h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+120h] [rbp-B8h] BYREF
  __int128 v35; // [rsp+130h] [rbp-A8h] BYREF
  __int128 v36; // [rsp+140h] [rbp-98h] BYREF
  __int128 v37; // [rsp+150h] [rbp-88h] BYREF
  __int128 v38; // [rsp+160h] [rbp-78h] BYREF
  _BYTE v39[8]; // [rsp+170h] [rbp-68h] BYREF
  wil::details::in1diag3 *v40; // [rsp+178h] [rbp-60h]
  const char *v41; // [rsp+180h] [rbp-58h]
  __int64 v42; // [rsp+188h] [rbp-50h]
  __int16 v43; // [rsp+190h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]
  __int64 v45; // [rsp+1E0h] [rbp+8h]
  __int64 v46; // [rsp+1E8h] [rbp+10h] BYREF
  int v47; // [rsp+1F0h] [rbp+18h] BYREF
  __int16 v48; // [rsp+1F4h] [rbp+1Ch]
  signed __int32 v49; // [rsp+1F8h] [rbp+20h] BYREF

  IsOneNoteInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled();
  IsWhiteboardInstalled = SystemSettings::PenSettings::ActionTypeOptionManager::IsWhiteboardInstalled();
  v2 = 0;
  if ( SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized )
    return v2;
  try
  {
    SystemSettings::PenSettings::ActionTypeOptionManager::m_isInitialized = 1;
    LODWORD(v20) = 1;
    *((_QWORD *)&v20 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
    if ( qword_180347E10 == *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                            + 1) )
    {
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags + 1),
        &v20);
    }
    else
    {
      **((_OWORD **)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags + 1) = v20;
      *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags + 1) += 16LL;
    }
    v3 = `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl & 4) == 0 )
    {
      v45 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::GetCachedFeatureEnabledState(
                         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
                         &v49);
      v3 = v45;
    }
    BYTE4(v45) = 3;
    LODWORD(v46) = 0;
    WORD2(v46) = WORD2(v45);
    wil::details::ReportUsageToService(
      (__int64)&unk_1803529C0,
      0x137BF98u,
      (v3 >> 10) & 1,
      (v3 >> 11) & 1,
      (__int64)&v46,
      1u,
      3);
    if ( IsWhiteboardInstalled )
    {
      LODWORD(v21) = 9;
      *((_QWORD *)&v21 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Whiteboard";
      if ( qword_180347E10 != *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                              + 1) )
      {
        **((_OWORD **)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
         + 1) = v21;
        v4 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                        + 1)
                      + 16LL);
        *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags + 1) += 16LL;
LABEL_13:
        LODWORD(v22) = 8;
        *((_QWORD *)&v22 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_ScreenSnipping";
        if ( (_OWORD *)qword_180347E10 == v4 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
            v4,
            &v22);
          v5 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                         + 1);
        }
        else
        {
          *v4 = v22;
          v5 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                          + 1)
                        + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v23) = 5;
        *((_QWORD *)&v23 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
        if ( (_OWORD *)qword_180347E10 == v5 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
            v5,
            &v23);
          v6 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                         + 1);
        }
        else
        {
          *v5 = v23;
          v6 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                          + 1)
                        + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v24) = 0;
        *((_QWORD *)&v24 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNote";
        if ( (_OWORD *)qword_180347E10 == v6 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
            v6,
            &v24);
          v7 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                         + 1);
        }
        else
        {
          *v6 = v24;
          v7 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                          + 1)
                        + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v25) = 3;
        *((_QWORD *)&v25 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
        if ( (_OWORD *)qword_180347E10 == v7 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
            v7,
            &v25);
          v8 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                         + 1);
        }
        else
        {
          *v7 = v25;
          v8 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                          + 1)
                        + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v26) = 2;
        *((_QWORD *)&v26 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
        if ( (_OWORD *)qword_180347E10 == v8 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
            v8,
            &v26);
        }
        else
        {
          *v8 = v26;
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v27) = 1;
        *((_QWORD *)&v27 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
        if ( qword_180347E28 == *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                                + 1) )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
            *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
            + 1),
            &v27);
          v9 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                         + 1);
        }
        else
        {
          **((_OWORD **)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
           + 1) = v27;
          v9 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                          + 1)
                        + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v28) = 5;
        *((_QWORD *)&v28 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
        if ( (_OWORD *)qword_180347E28 == v9 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
            v9,
            &v28);
          v10 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                          + 1);
        }
        else
        {
          *v9 = v28;
          v10 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                           + 1)
                         + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v29) = 0;
        *((_QWORD *)&v29 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteScreenShot";
        if ( (_OWORD *)qword_180347E28 == v10 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
            v10,
            &v29);
          v11 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                          + 1);
        }
        else
        {
          *v10 = v29;
          v11 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                           + 1)
                         + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v30) = 3;
        *((_QWORD *)&v30 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
        if ( (_OWORD *)qword_180347E28 == v11 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
            v11,
            &v30);
          v12 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                          + 1);
        }
        else
        {
          *v11 = v30;
          v12 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                           + 1)
                         + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v31) = 2;
        *((_QWORD *)&v31 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
        if ( (_OWORD *)qword_180347E28 == v12 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
            v12,
            &v31);
        }
        else
        {
          *v12 = v31;
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
          + 1) += 16LL;
        }
        LODWORD(v32) = 1;
        *((_QWORD *)&v32 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Disabled";
        if ( qword_180347E40 == *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                                + 1) )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
            *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
            + 1),
            &v32);
          v13 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                          + 1);
        }
        else
        {
          **((_OWORD **)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
           + 1) = v32;
          v13 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                           + 1)
                         + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags + 1) += 16LL;
        }
        LODWORD(v33) = 5;
        *((_QWORD *)&v33 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_PenWorkspace";
        if ( (_OWORD *)qword_180347E40 == v13 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
            v13,
            &v33);
          v14 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                          + 1);
        }
        else
        {
          *v13 = v33;
          v14 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                           + 1)
                         + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags + 1) += 16LL;
        }
        LODWORD(v34) = 0;
        *((_QWORD *)&v34 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_Cortana";
        if ( (_OWORD *)qword_180347E40 == v14 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
            v14,
            &v34);
          v15 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                          + 1);
        }
        else
        {
          *v14 = v34;
          v15 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                           + 1)
                         + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags + 1) += 16LL;
        }
        LODWORD(v35) = 3;
        *((_QWORD *)&v35 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchDesktopApp";
        if ( (_OWORD *)qword_180347E40 == v15 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
            v15,
            &v35);
          v16 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                          + 1);
        }
        else
        {
          *v15 = v35;
          v16 = (_OWORD *)(*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags
                           + 1)
                         + 16LL);
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags + 1) += 16LL;
        }
        LODWORD(v36) = 2;
        *((_QWORD *)&v36 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_LaunchModernApp";
        if ( (_OWORD *)qword_180347E40 == v16 )
        {
          std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
            &SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags,
            v16,
            &v36);
        }
        else
        {
          *v16 = v36;
          *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_LongPressActionTypeOptionResourceTags + 1) += 16LL;
        }
        if ( IsOneNoteInstalled )
        {
          LODWORD(v37) = 6;
          *((_QWORD *)&v37 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktop";
          if ( qword_180347E10 == *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                                  + 1) )
          {
            std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
              &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
              *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
              + 1),
              &v37);
          }
          else
          {
            **((_OWORD **)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
             + 1) = v37;
            *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
            + 1) += 16LL;
          }
          LODWORD(v38) = 6;
          *((_QWORD *)&v38 + 1) = L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_OneNoteDesktopScreenShot";
          if ( qword_180347E28 == *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
                                  + 1) )
          {
            std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
              &SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags,
              *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
              + 1),
              &v38);
          }
          else
          {
            **((_OWORD **)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
             + 1) = v38;
            *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_DoubleClickActionTypeOptionResourceTags
            + 1) += 16LL;
          }
        }
        v40 = retaddr;
        v41 = "shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp";
        v42 = 0LL;
        v43 = 184;
        v17 = `wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetImpl'::`2'::impl & 4) == 0 )
        {
          v46 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_VisionReactive_OnScreen>::GetImpl'::`2'::impl,
                             v39);
          v17 = v46;
        }
        LODWORD(v46) = 0;
        BYTE4(v46) = 0;
        v47 = 0;
        v48 = WORD2(v46);
        wil::details::ReportUsageToService(
          (__int64)&unk_1803533C0,
          0xA78AE9u,
          (v17 >> 10) & 1,
          (v17 >> 11) & 1,
          (__int64)&v47,
          0,
          3);
        return v2;
      }
      std::vector<SystemSettings::PenSettings::PenActionTypeResourceMapping_>::_Emplace_reallocate<SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
        &SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags,
        *((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags + 1),
        &v21);
    }
    v4 = (_OWORD *)*((_QWORD *)&SystemSettings::PenSettings::ActionTypeOptionManager::m_SingleClickActionTypeOptionResourceTags
                   + 1);
    goto LABEL_13;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC0,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                           v18);
  }
  return v2;
}
