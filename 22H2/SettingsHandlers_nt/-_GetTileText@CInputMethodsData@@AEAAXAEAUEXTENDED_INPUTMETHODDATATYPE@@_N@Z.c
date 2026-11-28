/*
 * XREFs of ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800EF7BC
 * Callers:
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EEFA8 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EF0DC (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801DE20C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CInputMethodsData::_GetTileText(
        CInputMethodsData *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2,
        char a3)
{
  unsigned __int16 *v4; // r8
  unsigned int v5; // eax

  if ( *((_DWORD *)a2 + 350) == 1 )
  {
    if ( *((_BYTE *)a2 + 1405) )
      v4 = qword_18033EB58;
    else
      v4 = xmmword_18033EB70;
    if ( v4 )
      StringCchCopyW((char *)a2, 101LL, (char *)v4);
    else
      *(_WORD *)a2 = 0;
  }
  else if ( !*(_WORD *)a2
         && (!a3
          || GetLangDBStringProperty(
               (int (*)(HSTRING, HSTRING *))GetInputMethodTileName,
               (const unsigned __int16 *)a2 + 444,
               101,
               (unsigned __int16 *)a2) >= 0)
         && !*(_WORD *)a2
         && qword_18033EB50 )
  {
    v5 = wcstol((const wchar_t *)a2 + 449, 0LL, 16);
    ((void (__fastcall *)(_QWORD, struct EXTENDED_INPUTMETHODDATATYPE *, __int64))qword_18033EB50)(v5, a2, 101LL);
  }
}
