/*
 * XREFs of _anonymous_namespace_::CreateQuickNoteUri @ 0x103FCCB6
 * Callers:
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0_N@Z @ 0x103FCF50 (-DoQuickNoteLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?DoQuickNoteLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103FCFCD (-DoQuickNoteLaunch@ClickNoteCommon@@SGJABV-$NativeString@V-$CoTaskMemPolicy@G@Intern_ea_103FCFCD.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _anonymous_namespace_::CreateUri @ 0x103FCDA7 (_anonymous_namespace_--CreateUri.c)
 *     _anonymous_namespace_::GenerateQuickNoteUriFromProtocol @ 0x103FD570 (_anonymous_namespace_--GenerateQuickNoteUriFromProtocol.c)
 */

void *__stdcall anonymous_namespace_::CreateQuickNoteUri(int a1)
{
  void *QuickNoteUriFromProtocol; // eax
  void *v2; // esi
  void *Uri; // eax
  unsigned int v5; // [esp+0h] [ebp-28h]
  const char *v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+8h] [ebp-20h]
  _DWORD v8[5]; // [esp+10h] [ebp-18h] BYREF
  int v9; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  memset(v8, 0, 12);
  v9 = 0;
  QuickNoteUriFromProtocol = (void *)anonymous_namespace_::GenerateQuickNoteUriFromProtocol(v8);
  v2 = QuickNoteUriFromProtocol;
  if ( (int)QuickNoteUriFromProtocol >= 0 )
  {
    Uri = (void *)anonymous_namespace_::CreateUri();
    v2 = Uri;
    if ( (int)Uri < 0 )
      wil::details::in1diag3::Return_Hr(
        83,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        Uri,
        v5,
        v6,
        v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      82,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      QuickNoteUriFromProtocol,
      v5,
      v6,
      v7);
  }
  v9 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v8);
  return v2;
}
