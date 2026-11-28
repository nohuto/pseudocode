/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AAEJPAUIAggregateMultipleValues@@@Z @ 0x69B3C4B5
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z @ 0x69B3C66E (-_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z @ 0x69B3BB11 (-_GetDisplayValueForValue@CMVPEditControl@@AAEJPBGGPAPAG@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z @ 0x69B3C1C4 (-_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AAEJXZ @ 0x69B3EA22 (-_UpdateSnapshots@CMVPEditControl@@AAEJXZ.c)
 */

HRESULT __thiscall CMVPEditControl::_LoadControl(HWND *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // esi
  HRESULT DisplayValueForValue; // edi
  signed int i; // ecx
  unsigned __int16 v6; // si
  void *v7; // esi
  HWND v9; // [esp-10h] [ebp-6Ch]
  LPARAM v10; // [esp+0h] [ebp-5Ch]
  LPARAM v11; // [esp+0h] [ebp-5Ch]
  _DWORD v12[2]; // [esp+10h] [ebp-4Ch] BYREF
  __int16 v13; // [esp+18h] [ebp-44h]
  __int16 v14; // [esp+1Ah] [ebp-42h]
  int v15; // [esp+1Ch] [ebp-40h]
  int v16; // [esp+20h] [ebp-3Ch]
  int v17; // [esp+24h] [ebp-38h]
  LPVOID pv; // [esp+28h] [ebp-34h] BYREF
  LPCWSTR v19; // [esp+2Ch] [ebp-30h]
  void *v20; // [esp+30h] [ebp-2Ch]
  unsigned int v21; // [esp+34h] [ebp-28h]
  PROPVARIANT propvarIn; // [esp+38h] [ebp-24h] BYREF
  unsigned int v23; // [esp+4Ch] [ebp-10h] BYREF
  int v24; // [esp+50h] [ebp-Ch] BYREF

  v20 = a2;
  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(this[54], &pszSubIdList);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  this[103] = 0;
  this[102] = 0;
  DisplayValueForValue = (*(int (__thiscall **)(_DWORD, struct IAggregateMultipleValues *, unsigned int *))(*(_DWORD *)a2 + 48))(
                           *(_DWORD *)(*(_DWORD *)a2 + 48),
                           a2,
                           &v23);
  v21 = 0;
  for ( i = 0; DisplayValueForValue >= 0; i = ++v21 )
  {
    if ( i >= (int)v23 )
      break;
    memset(&propvarIn, 0, sizeof(propvarIn));
    DisplayValueForValue = (*(int (__thiscall **)(_DWORD, void *, signed int, PROPVARIANT *))(*(_DWORD *)v20 + 44))(
                             *(_DWORD *)(*(_DWORD *)v20 + 44),
                             v20,
                             i,
                             &propvarIn);
    if ( DisplayValueForValue >= 0 )
    {
      DisplayValueForValue = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v20 + 52))(
                               *(_DWORD *)(*(_DWORD *)v20 + 52),
                               v20,
                               v21,
                               &v24);
      if ( DisplayValueForValue >= 0 && (v24 & 4) == 0 )
      {
        v6 = *(_WORD *)this[65];
        v17 = v6;
        v19 = PropVariantToStringWithDefault(&propvarIn, &pszSubIdList);
        DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                 (CMVPEditControl *)this,
                                 v19,
                                 v6,
                                 (unsigned __int16 **)&pv);
        if ( !DisplayValueForValue )
        {
          v7 = pv;
          v14 = 0;
          v12[0] = v19;
          v13 = v17;
          v12[1] = pv;
          v16 = v24 & 1;
          v15 = v24 & 2;
          DisplayValueForValue = CMVPEditControl::_InsertToken(
                                   (CMVPEditControl *)this,
                                   (const struct MVPTOKENDATA *)v12);
          CoTaskMemFree(v7);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
  CMVPEditControl::_UpdateSnapshots((CMVPEditControl *)this);
  v9 = this[54];
  this[103] = 0;
  this[102] = 0;
  SendMessageW(v9, 0xCDu, 0LL, v10);
  SendMessageW(this[54], 0xB9u, (unsigned int)this[12], v11);
  return DisplayValueForValue;
}
