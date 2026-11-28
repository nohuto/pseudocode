/*
 * XREFs of ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE
 * Callers:
 *     ??$_Uninit_copy@PAUInputDialMenuItem@@PAU1@V?$allocator@UInputDialMenuItem@@@std@@@std@@YGPAUInputDialMenuItem@@PAU1@00AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296C52 (--$_Uninit_copy@PAUInputDialMenuItem@@PAU1@V-$allocator@UInputDialMenuItem@@@std@@@std@@YGPAUInp.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@PAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@2@@std@@YGPAUInputDialMenuItem@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@0PAU1@AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296DCF (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@s.c)
 *     ??$_Uninit_fill_n@PAUInputDialMenuItem@@IU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGXPAUInputDialMenuItem@@IPBU1@AAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x10296E31 (--$_Uninit_fill_n@PAUInputDialMenuItem@@IU1@V-$allocator@UInputDialMenuItem@@@std@@U1@@std@@YGXP.c)
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialCommon@@PA_N@Z @ 0x1029BC30 (-SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialComm.c)
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@IABUInputDialMenuItem@@@Z @ 0x1029E637 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAE-AV-$_Ve.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInputDialMenuItem@@@Z @ 0x102A0760 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInpu.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@ABV01@@Z @ 0x101E50CD (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@ABV01@@Z.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QAE@ABV01@@Z @ 0x10297B13 (--0-$vector@EV-$allocator@E@std@@@std@@QAE@ABV01@@Z.c)
 *     ??0InputDialToolInfo@@QAE@ABU0@@Z @ 0x10297E9A (--0InputDialToolInfo@@QAE@ABU0@@Z.c)
 */

InputDialMenuItem *__thiscall InputDialMenuItem::InputDialMenuItem(InputDialMenuItem *this, void **a2)
{
  InputDialToolInfo::InputDialToolInfo(this, (const struct InputDialToolInfo *)a2);
  std::vector<unsigned char>::vector<unsigned char>((_BYTE **)this + 13, (_BYTE **)a2 + 13);
  *((_DWORD *)this + 16) = a2[16];
  *((_DWORD *)this + 17) = a2[17];
  std::wstring::wstring((int)this + 72, a2 + 18);
  std::wstring::wstring((int)this + 96, a2 + 24);
  return this;
}
