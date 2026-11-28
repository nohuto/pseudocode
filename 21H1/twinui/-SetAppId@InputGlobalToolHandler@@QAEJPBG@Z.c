/*
 * XREFs of ?SetAppId@InputGlobalToolHandler@@QAEJPBG@Z @ 0x102A8141
 * Callers:
 *     ?_SetAppId@AppCustomizedMenuMap@@AAEJPBG@Z @ 0x1029F21B (-_SetAppId@AppCustomizedMenuMap@@AAEJPBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x100F01FE (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __userpurge InputGlobalToolHandler::SetAppId@<eax>(
        InputGlobalToolHandler *this@<ecx>,
        int a2@<ebx>,
        unsigned __int16 *Src)
{
  int v4; // eax

  v4 = std::char_traits<unsigned short>::length(Src);
  std::wstring::assign((_DWORD *)this + 22, a2, Src, v4);
  return 0;
}
