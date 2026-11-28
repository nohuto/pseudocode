/*
 * XREFs of ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18003DE4C
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18003DCBC (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DA00 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18000FAC8 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegEnumValueW @ 0x18002AC70 (RegEnumValueW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C394 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1801023CC (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall RegValueItemFetcher::operator()(__int64 a1, WCHAR *a2, DWORD *a3, _DWORD *a4)
{
  unsigned int v4; // edi
  DWORD v8; // edx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  signed int v12; // ebx
  int v13; // eax
  int v15; // eax
  unsigned int v16; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v18; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v8 = *(_DWORD *)(a1 + 8);
  v10 = *(HKEY *)a1;
  v18 = 0;
  v11 = RegEnumValueW(v10, v8, a2, a3, 0LL, (LPDWORD)&v18, 0LL, 0LL);
  v12 = v11;
  if ( v11 > 0 )
    v12 = (unsigned __int16)v11 | 0x80070000;
  if ( v12 >= 0 )
  {
    v13 = SettingsTypeSystem::StateRegTypeToStateType(v18);
    if ( v13 == 13 )
      *a4 = 3;
    else
      *a4 = v13 != 39 ? 2 : 0;
    ++*(_DWORD *)(a1 + 8);
    goto LABEL_7;
  }
  if ( v12 == -2147024637 || v12 == -2147024662 )
  {
LABEL_7:
    if ( v12 < 0 )
      return (unsigned int)v12;
    return v4;
  }
  Logging::LogReadSettingError(v12);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    113LL,
    (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
    (const char *)(unsigned int)v12);
  v15 = CommonHelper::ConvertToStateError(v12, 0x80073DC6);
  v16 = v15;
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)(unsigned int)v15);
  return v16;
}
