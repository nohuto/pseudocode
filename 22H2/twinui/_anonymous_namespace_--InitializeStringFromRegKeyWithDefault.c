/*
 * XREFs of _anonymous_namespace_::InitializeStringFromRegKeyWithDefault @ 0x180436908
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1803567A0 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x180357500 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x180358944 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x180436848 (-GetLongPressPackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 *     ?GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1804368A0 (-GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006ABB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18006B4D8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 */

__int64 __fastcall anonymous_namespace_::InitializeStringFromRegKeyWithDefault(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        BYTE **a4,
        _BYTE *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a5 = 1;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              a4,
              HKEY_LOCAL_MACHINE,
              a1,
              a2) >= 0 )
    return 0LL;
  *a5 = 0;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)a4,
         a3,
         0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6D,
    (__int64)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
