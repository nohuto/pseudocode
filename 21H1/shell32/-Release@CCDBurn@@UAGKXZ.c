/*
 * XREFs of ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CGHXZ @ 0x6996DC23 (-_IsBurningNow@CCDBurn@@CGHXZ.c)
 *     _CCDBurn_CreateInstance@12 @ 0x6996DCA0 (_CCDBurn_CreateInstance@12.c)
 *     ?Release@CCDBurn@@W7AGKXZ @ 0x699A8CB0 (-Release@CCDBurn@@W7AGKXZ.c)
 *     ?Release@CCDBurn@@WBA@AGKXZ @ 0x699A8CC0 (-Release@CCDBurn@@WBA@AGKXZ.c)
 *     ?Release@CCDBurn@@WBE@AGKXZ @ 0x699A8CD0 (-Release@CCDBurn@@WBE@AGKXZ.c)
 *     ?Release@CCDBurn@@WBI@AGKXZ @ 0x699A8CE0 (-Release@CCDBurn@@WBI@AGKXZ.c)
 *     ?Release@CCDBurn@@WBM@AGKXZ @ 0x699A8CF0 (-Release@CCDBurn@@WBM@AGKXZ.c)
 *     ?Release@CCDBurn@@WCA@AGKXZ @ 0x699A8D00 (-Release@CCDBurn@@WCA@AGKXZ.c)
 *     ?Release@CCDBurn@@WCE@AGKXZ @ 0x699A8D10 (-Release@CCDBurn@@WCE@AGKXZ.c)
 *     ?Release@CCDBurn@@WCI@AGKXZ @ 0x699A8D20 (-Release@CCDBurn@@WCI@AGKXZ.c)
 *     ?Release@CCDBurn@@WCM@AGKXZ @ 0x699A8D30 (-Release@CCDBurn@@WCM@AGKXZ.c)
 *     ?Release@CCDBurn@@WDA@AGKXZ @ 0x699A8D40 (-Release@CCDBurn@@WDA@AGKXZ.c)
 *     ?Release@CCDBurn@@WDE@AGKXZ @ 0x699A8D50 (-Release@CCDBurn@@WDE@AGKXZ.c)
 *     ?Release@CCDBurn@@WDI@AGKXZ @ 0x699A8D60 (-Release@CCDBurn@@WDI@AGKXZ.c)
 *     ?Release@CCDBurn@@WDM@AGKXZ @ 0x699A8D70 (-Release@CCDBurn@@WDM@AGKXZ.c)
 *     ?Release@CCDBurn@@WM@AGKXZ @ 0x699A8D80 (-Release@CCDBurn@@WM@AGKXZ.c)
 *     ??_GCBurnEventHandler@@EAEPAXI@Z @ 0x69A27FF0 (--_GCBurnEventHandler@@EAEPAXI@Z.c)
 *     ??_GCEraseEventHandler@@EAEPAXI@Z @ 0x69A28070 (--_GCEraseEventHandler@@EAEPAXI@Z.c)
 *     ?AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69A281F0 (-AddPages@CCDBurn@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?CDBurn_Erase@@YGJH@Z @ 0x69A28782 (-CDBurn_Erase@@YGJH@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z @ 0x69A2886B (-CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YGJHPAH000@Z @ 0x69A289D0 (-CDBurn_GetTaskInfo@@YGJHPAH000@Z.c)
 *     ?Drop@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A29850 (-Drop@CCDBurn@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?IsWizardUp@CCDBurn@@UAGJXZ @ 0x69A2A350 (-IsWizardUp@CCDBurn@@UAGJXZ.c)
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CGKPAX@Z @ 0x69A2EE80 (-_EraseThread@CCDBurn@@CGKPAX@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A32436 (-_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AAEJXZ @ 0x69A3398E (-_ShowWizardOnSeparateThread@CCDBurn@@AAEJXZ.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CGKPAX@Z @ 0x69A34D80 (-_WizardThreadWrapper@CCDBurn@@CGKPAX@Z.c)
 *     ?s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34EF0 (-s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?s_DropThread@CCDBurn@@CGKPAX@Z @ 0x69A35030 (-s_DropThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ??1CCDBurn@@EAE@XZ @ 0x6996DD55 (--1CCDBurn@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CCDBurn::Release(CCDBurn *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    CCDBurn::~CCDBurn(this);
    operator delete(this, (const struct std::nothrow_t *)0x340);
  }
  return v1;
}
