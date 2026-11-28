/*
 * XREFs of ?Release@String@Internal@Windows@@QEAAXXZ @ 0x18017FB5C
 * Callers:
 *     ??$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$QEAV123@@Z @ 0x180178F40 (--$_Adjust_heap@PEAVString@Internal@Windows@@_JV123@@std@@YAXPEAVString@Internal@Windows@@_J1$$Q.c)
 *     ??$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z @ 0x18017905C (--$_Insertion_sort1@PEAVString@Internal@Windows@@V123@@std@@YAXPEAVString@Internal@Windows@@00@Z.c)
 *     ??$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z @ 0x1801793CC (--$_Sort_heap@PEAVString@Internal@Windows@@@std@@YAXPEAVString@Internal@Windows@@0@Z.c)
 *     ??$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z @ 0x18017976C (--$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z.c)
 *     ??$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z @ 0x1801798B8 (--$swap@VString@Internal@Windows@@@std@@YAXAEAVString@Internal@Windows@@0@Z.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x18018219C (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@@Z @ 0x180182258 (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@s_ea_180182258.c)
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180183B38 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180183FC4 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 *     ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z @ 0x180300FB0 (-OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z.c)
 *     ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x180302A50 (-SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1803172A0 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::Release(HSTRING *this)
{
  HSTRING v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    WindowsDeleteString(v2);
    *this = 0LL;
  }
}
