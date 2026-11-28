/*
 * XREFs of ?_AddFileTypeToArray@@YGJPBGPAV?$CDPACoTaskMem@G@@@Z @ 0x10339E26
 * Callers:
 *     ?FillFileTypesArray@@YGJPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV?$CDPACoTaskMem@G@@@Z @ 0x103300F1 (-FillFileTypesArray@@YGJPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV-$CDP.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondition@@PAH@Z @ 0x101D4609 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEJPAUICondit.c)
 */

int __fastcall _AddFileTypeToArray(unsigned __int16 *a1, HDPA *a2)
{
  signed int v4; // eax
  int v5; // ecx
  void *v6; // esi
  int appended; // edi
  LPVOID pv; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]

  pv = 0;
  v10 = 0;
  CoTaskMemFree(0);
  v4 = _AllocStringWorker<CTCoAllocPolicy>(a1, wcslen(a1), (int)(a1 + 1), (unsigned __int16 **)&pv);
  v6 = pv;
  appended = v4;
  if ( v4 >= 0 )
  {
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(a2, pv, v5);
    if ( appended >= 0 )
    {
      v6 = 0;
      pv = 0;
    }
  }
  v10 = -1;
  CoTaskMemFree(v6);
  return appended;
}
