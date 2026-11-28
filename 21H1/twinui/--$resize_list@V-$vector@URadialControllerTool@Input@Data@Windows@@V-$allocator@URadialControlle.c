/*
 * XREFs of ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YGXAAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x102971CD
 * Callers:
 *     ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YGXAAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@ABV?$value@URadialControllerTool@Input@Data@Windows@@AAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x10293F95 (--$DeserializeContainer@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadial.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QAE@XZ @ 0x100F04A4 (--0RadialControllerActionTriggers@Input@Data@Windows@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?resize@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAEXIABURadialControllerTool@Input@Data@Windows@@@Z @ 0x102A08BD (-resize@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 */

int __usercall bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>@<eax>(
        int a1@<edx>,
        int a2@<ebx>)
{
  int v4; // [esp+10h] [ebp-68h] BYREF
  void *v5[6]; // [esp+14h] [ebp-64h] BYREF
  void *v6[6]; // [esp+2Ch] [ebp-4Ch] BYREF
  _BYTE v7[12]; // [esp+44h] [ebp-34h] BYREF
  _BYTE v8[12]; // [esp+50h] [ebp-28h] BYREF
  _BYTE v9[24]; // [esp+5Ch] [ebp-1Ch] BYREF
  int v10; // [esp+74h] [ebp-4h]

  v4 = 256;
  std::wstring::wstring(v5);
  std::wstring::wstring(v6);
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v7);
  v10 = 0;
  std::vector<Windows::Data::Input::RadialControllerTool>::resize(a1, &v4);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v9);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v8);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v7);
  std::wstring::_Tidy(v6, a2, 1, 0);
  return std::wstring::_Tidy(v5, a2, 1, 0);
}
