/*
 * XREFs of ?_IsExtensionInExtensionVector@CPickerController@@AAE_NPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PBG@Z @ 0x10327D7E
 * Callers:
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IAEHPBG@Z @ 0x1032437F (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IAEHPBG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IAE_NPBG@Z @ 0x103273E4 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IAE_NPBG@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x100F76A1 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$?0$02@StringReference@Internal@Windows@@QAE@AAY02$$CBG@Z @ 0x1032246B (--$-0$02@StringReference@Internal@Windows@@QAE@AAY02$$CBG@Z.c)
 */

bool __stdcall CPickerController::_IsExtensionInExtensionVector(int a1, PCWSTR sourceString)
{
  bool v2; // bl
  unsigned int v3; // edi
  const unsigned __int16 *v4; // ecx
  int v5; // esi
  HSTRING *v6; // eax
  HRESULT v7; // eax
  const WCHAR *StringRawBuffer; // esi
  const WCHAR *v9; // eax
  int v10; // eax
  HSTRING v12; // [esp+0h] [ebp-64h]
  HSTRING *v13; // [esp+4h] [ebp-60h]
  HSTRING newString; // [esp+10h] [ebp-54h] BYREF
  int v15; // [esp+14h] [ebp-50h]
  unsigned int v16; // [esp+18h] [ebp-4Ch] BYREF
  int v17; // [esp+1Ch] [ebp-48h]
  HSTRING string; // [esp+20h] [ebp-44h] BYREF
  HSTRING v19; // [esp+24h] [ebp-40h] BYREF
  HSTRING v20; // [esp+3Ch] [ebp-28h] BYREF
  int v21; // [esp+60h] [ebp-4h]

  v15 = a1;
  Windows::Internal::StringReference::_ConstructorHelper(&v20, sourceString);
  v2 = 0;
  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 28))(
         *(_DWORD *)(*(_DWORD *)a1 + 28),
         a1,
         &v16) >= 0 )
  {
    do
    {
      if ( v2 || v3 >= v16 )
        break;
      string = 0;
      v21 = 0;
      v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int, HSTRING *))(*(_DWORD *)v15 + 24))(
             *(_DWORD *)(*(_DWORD *)v15 + 24),
             v15,
             v3,
             &string);
      if ( v5 >= 0 )
      {
        v6 = Windows::Internal::StringReference::StringReference(&v19, (const unsigned __int16 (*)[3])v4);
        v7 = WindowsTrimStringStart(string, *v6, &newString);
        v5 = Windows::Internal::String::FreeAndAssignOnSuccess(newString, v7, &string, v12, v13);
        v17 = v5;
        if ( v5 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v20, 0);
          v9 = WindowsGetStringRawBuffer(string, 0);
          v10 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1);
          v5 = v17;
          v2 = v10 == 2;
        }
      }
      v21 = -1;
      if ( string )
        WindowsDeleteString(string);
      ++v3;
    }
    while ( v5 >= 0 );
  }
  return v2;
}
