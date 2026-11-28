/*
 * XREFs of ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801DDA7C
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EF0DC (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801DE04C (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x1801DE20C (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CSupportedInputMethodsData::GetAt(
        CSupportedInputMethodsData *this,
        int a2,
        struct EXTENDED_INPUTMETHODDATATYPE *a3)
{
  char v3; // di
  __int64 v6; // r14
  __int64 v7; // rcx
  int InputMethodProperties; // ebp
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 i; // rbx
  const WCHAR *v15; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  *((_BYTE *)a3 + 1404) = 0;
  v6 = 32LL * a2;
  v7 = v6 + *((_QWORD *)this + 67);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  InputMethodProperties = GetInputMethodProperties(
                            (const unsigned __int16 *)v7,
                            (struct EXTENDED_INPUTMETHODDATATYPE *)((char *)a3 + 376));
  if ( InputMethodProperties < 0 )
  {
    v9 = 66LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)InputMethodProperties);
    return (unsigned int)InputMethodProperties;
  }
  v11 = v6 + *((_QWORD *)this + 67);
  if ( *(_QWORD *)(v11 + 24) >= 8uLL )
    v11 = *(_QWORD *)v11;
  InputMethodProperties = GetLangDBStringProperty(
                            (int (*)(HSTRING, HSTRING *))GetInputMethodTileName,
                            (const unsigned __int16 *)v11,
                            101,
                            (unsigned __int16 *)a3);
  if ( InputMethodProperties < 0 )
  {
    v9 = 69LL;
    goto LABEL_5;
  }
  InputMethodProperties = GetLangDBStringProperty(
                            Bcp47GetIsoScriptCode,
                            (const unsigned __int16 *)this,
                            86,
                            (unsigned __int16 *)a3 + 101);
  if ( InputMethodProperties < 0 )
  {
    v9 = 72LL;
    goto LABEL_5;
  }
  v12 = *((_QWORD *)this + 67) + v6;
  if ( *(_QWORD *)(v12 + 24) >= 8uLL )
    v12 = *(_QWORD *)v12;
  v13 = *((_QWORD *)this + 71);
  for ( i = *((_QWORD *)this + 70); i != v13; i += 32LL )
  {
    v15 = (const WCHAR *)i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v15 = *(const WCHAR **)i;
    if ( CompareStringOrdinal((LPCWCH)v12, -1, v15, -1, 1) == 2 )
    {
      v3 = 1;
      break;
    }
  }
  *((_BYTE *)a3 + 1409) = v3;
  result = 0LL;
  *((_BYTE *)a3 + 1404) = 1;
  return result;
}
