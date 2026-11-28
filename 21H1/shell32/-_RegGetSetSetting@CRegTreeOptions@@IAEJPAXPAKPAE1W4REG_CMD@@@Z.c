/*
 * XREFs of ?_RegGetSetSetting@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z @ 0x69B9D694
 * Callers:
 *     ?_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z @ 0x69B9CBBB (-_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IAEJPAXH@Z @ 0x69B9DA61 (-_SaveCheckStatus@CRegTreeOptions@@IAEJPAXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IAEJABU_GUID@@PAHH@Z @ 0x69B9CCFC (-_GetSetByCLSID@CRegTreeOptions@@IAEJABU_GUID@@PAHH@Z.c)
 *     ?_GetSetByRegKey@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z @ 0x69B9CD95 (-_GetSetByRegKey@CRegTreeOptions@@IAEJPAXPAKPAE1W4REG_CMD@@@Z.c)
 */

int __thiscall CRegTreeOptions::_RegGetSetSetting(
        GUID *this,
        HUSKEY hUSKey,
        DWORD *pdwType,
        int *a4,
        DWORD *a5,
        int a6)
{
  int v6; // eax
  int *v7; // edx
  void *v8; // esi
  int v9; // edi
  DWORD *v10; // ecx
  bool v12; // zf
  const WCHAR *v13; // eax
  DWORD v14; // eax
  int v15; // edx
  DWORD v16; // eax
  int v18; // [esp-8h] [ebp-ECh]
  struct _GUID v20; // [esp+1Ch] [ebp-C8h] BYREF
  DWORD v21; // [esp+2Ch] [ebp-B8h] BYREF
  int v22; // [esp+30h] [ebp-B4h] BYREF
  DWORD v23; // [esp+34h] [ebp-B0h] BYREF
  int pvData; // [esp+38h] [ebp-ACh] BYREF
  DWORD pcbData; // [esp+3Ch] [ebp-A8h] BYREF
  _BYTE v26[160]; // [esp+40h] [ebp-A4h] BYREF

  v6 = a6;
  v7 = a4;
  v8 = hUSKey;
  v9 = 0;
  v10 = pdwType;
  v23 = 4;
  v21 = 160;
  if ( !a6 )
  {
    if ( !this[2].Data1 || (pcbData = 4, SHRegQueryUSValueW(hUSKey, L"Id", 0, &pvData, &pcbData, 0, 0, 0)) )
    {
LABEL_8:
      v13 = L"SPIActionSet";
      goto LABEL_9;
    }
    (*(void (__thiscall **)(_DWORD, unsigned int, int))(*(_DWORD *)this[2].Data1 + 12))(
      *(_DWORD *)(*(_DWORD *)this[2].Data1 + 12),
      this[2].Data1,
      pvData);
    v8 = hUSKey;
    v6 = 0;
    v10 = pdwType;
    v7 = a4;
  }
  if ( v6 == 2 )
    return SHRegQueryUSValueW(v8, L"DefaultValue", v10, v7, a5, 0, 0, 0);
  v12 = v6 == 1;
  v13 = L"SPIActionGet";
  if ( !v12 )
    goto LABEL_8;
LABEL_9:
  if ( SHRegQueryUSValueW(v8, v13, 0, &v22, &v23, 0, 0, 0) )
  {
    if ( SHRegQueryUSValueW(v8, L"CLSID", 0, v26, &v21, 0, 0, 0) )
      return CRegTreeOptions::_GetSetByRegKey((const WCHAR *)this, v15, v8, pdwType, (va_list)a4, a5, a6);
    v16 = *a5;
    *a5 = 4;
    if ( v16 >= 4 )
    {
      *pdwType = 4;
      GUIDFromStringW(v26, &v20);
      return CRegTreeOptions::_GetSetByCLSID(this, &v20, a4, a6 == 1);
    }
    return 234;
  }
  v14 = *a5;
  *a5 = 4;
  if ( v14 < 4 )
    return 234;
  v18 = v22;
  *pdwType = 4;
  SHBoolSystemParametersInfo(v18, a4);
  return v9;
}
