/*
 * XREFs of ?HSTRINGtoUTF8@@YG?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PAUHSTRING__@@@Z @ 0x1024C7FD
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAUIShareExperienceCallbacks@Share@Shell@46@PAUHSTRING__@@@Z @ 0x1024D730 (-Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationM.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ @ 0x100C89D2 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEXID@Z @ 0x1024E1C8 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEXID@Z.c)
 */

CHAR *__fastcall HSTRINGtoUTF8(CHAR *a1, HSTRING a2)
{
  const WCHAR *StringRawBuffer; // eax
  const WCHAR *v5; // esi
  int v6; // eax
  int v7; // ebx
  CHAR *v8; // eax

  std::string::string(a1);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0);
  v5 = StringRawBuffer;
  if ( StringRawBuffer )
  {
    if ( *StringRawBuffer )
    {
      v6 = WideCharToMultiByte(0xFDE9u, 0, StringRawBuffer, -1, 0, 0, 0, 0);
      v7 = v6;
      if ( v6 > 0 )
      {
        std::string::resize(v6 - 1, 0);
        if ( *((_DWORD *)a1 + 5) < 0x10u )
          v8 = a1;
        else
          v8 = *(CHAR **)a1;
        WideCharToMultiByte(0xFDE9u, 0, v5, -1, v8, v7, 0, 0);
      }
    }
  }
  return a1;
}
