/*
 * XREFs of ___report_rangecheckfailure @ 0x101264AE
 * Callers:
 *     ?_IsAppWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100D9098 (-_IsAppWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 *     ?ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdinalStringArray@@PAVCTemplateDownloader@@_N@Z @ 0x102053F0 (-ParseResponseAndSaveFiles@TemplateDownloadHelpers@@YGJPAUIStream@@AAVCSimpleCaseInsensitiveOrdi.c)
 * Callees:
 *     ___raise_securityfailure @ 0x10126376 (___raise_securityfailure.c)
 */

void __usercall __noreturn __report_rangecheckfailure(
        int a1@<eax>,
        int a2@<edx>,
        int a3@<ecx>,
        int a4@<ebx>,
        int a5@<edi>,
        int a6@<esi>,
        int a7)
{
  unsigned int v7; // kr00_4
  int retaddr; // [esp+4h] [ebp+4h]

  dword_1043BAE0 = a1;
  dword_1043BADC = a3;
  dword_1043BAD8 = a2;
  dword_1043BAD4 = a4;
  dword_1043BAD0 = a6;
  dword_1043BACC = a5;
  word_1043BAF8 = __SS__;
  word_1043BAEC = __CS__;
  word_1043BAC8 = __DS__;
  word_1043BAC4 = __ES__;
  word_1043BAC0 = __FS__;
  word_1043BABC = __GS__;
  v7 = __readeflags();
  dword_1043BAF0 = v7;
  dword_1043BA30 = 65537;
  dword_1043BAE8 = retaddr;
  dword_1043BAF4 = (int)&a7;
  dword_1043B9EC = retaddr;
  dword_1043B9E0 = -1073740791;
  dword_1043B9E4 = 1;
  dword_1043B9F0 = 1;
  dword_1043B9F4[0] = 8;
  __raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
