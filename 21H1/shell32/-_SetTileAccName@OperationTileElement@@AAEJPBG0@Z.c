/*
 * XREFs of ?_SetTileAccName@OperationTileElement@@AAEJPBG0@Z @ 0x69B2AB4D
 * Callers:
 *     ?OnPropertyChanged@OperationTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69B1FD00 (-OnPropertyChanged@OperationTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?UpdateHeader@OperationTileElement@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x69B21B7C (-UpdateHeader@OperationTileElement@@QAEJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPAUIShellItem@@3W4.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall OperationTileElement::_SetTileAccName(
        OperationTileElement *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v4; // esi
  int v5; // esi
  HLOCAL hMem[4]; // [esp+10h] [ebp-14h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  v4 = a2;
  hMem[0] = 0;
  v8 = 0;
  if ( !a2 )
    v4 = &pszSubIdList;
  LocalFree(0);
  v5 = SHFormatResMessageArgAlloc((int)g_hinst, 33164, (LPWSTR)hMem, (int)v4);
  if ( v5 >= 0 )
    v5 = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)hMem[0]);
  v8 = 1;
  LocalFree(hMem[0]);
  return v5;
}
