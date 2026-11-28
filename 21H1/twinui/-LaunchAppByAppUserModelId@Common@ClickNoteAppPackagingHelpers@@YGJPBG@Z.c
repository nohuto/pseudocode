/*
 * XREFs of ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YGJPBG@Z @ 0x10352CC0
 * Callers:
 *     _lambda_9be13682c2e699f052e997bfb40691c4_::operator() @ 0x10149134 (_lambda_9be13682c2e699f052e997bfb40691c4_--operator().c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YGJPBG0@Z @ 0x10352DA2 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YGJPBG0@.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z @ 0x100B1054 (-ActivateApplicationForLaunch@@YGJPBG00W4ACTIVATEOPTIONSINTERNAL@@PAUHMONITOR__@@PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId(void *ecx0)
{
  HMONITOR v2; // eax
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = MonitorFromWindow(0, 1u);
  v3 = (void *)ActivateApplicationForLaunch((int)ecx0, 0, (int)ecx0, 0, (int)v2, &v7);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    120,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
