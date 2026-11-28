/*
 * XREFs of ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A32436 (-_ProgressDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindErrorStringIDFromErrorCode@@YGIJ@Z @ 0x69A29961 (-FindErrorStringIDFromErrorCode@@YGIJ@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A2E51D (-_EjectCurrentMedia@CCDBurn@@AAEXPAUHWND__@@@Z.c)
 *     ?_GetBurnXFactor@CCDBurn@@CGXJJPAJ0@Z @ 0x69A2F4FE (-_GetBurnXFactor@CCDBurn@@CGXJJPAJ0@Z.c)
 *     ?_GetEjectSetting@CCDBurn@@AAEJPAH@Z @ 0x69A30350 (-_GetEjectSetting@CCDBurn@@AAEJPAH@Z.c)
 *     ?_GetLowerSpeedString@CCDBurn@@AAEPAGHPBG@Z @ 0x69A3066E (-_GetLowerSpeedString@CCDBurn@@AAEPAGHPBG@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CGJJJPAGI@Z @ 0x69A30C6A (-_GetXFactorString@CCDBurn@@CGJJJPAGI@Z.c)
 *     ?_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z @ 0x69A33667 (-_SetNextPage@CCDBurn@@AAEXPAUHWND__@@H@Z.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z @ 0x69A3475C (-_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z.c)
 */

int __thiscall CCDBurn::_PostOperation(struct CMountPoint **this, HWND a2)
{
  signed int v3; // edi
  CCDBurn *v4; // ecx
  int v6; // edi
  int v7; // ecx
  CCDBurn *v9; // ecx
  const WCHAR *LowerSpeedString; // eax
  WCHAR *v11; // edi
  int *v12; // [esp+0h] [ebp-34h]
  unsigned __int16 *v13; // [esp+0h] [ebp-34h]
  int *v14; // [esp+4h] [ebp-30h]
  unsigned int v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+Ch] [ebp-28h] BYREF
  int v17; // [esp+10h] [ebp-24h] BYREF
  LONG v18; // [esp+14h] [ebp-20h] BYREF
  DWORD value; // [esp+18h] [ebp-1Ch] BYREF
  BOOL v20; // [esp+1Ch] [ebp-18h] BYREF
  unsigned __int16 v21[8]; // [esp+20h] [ebp-14h] BYREF

  v3 = -2147467259;
  PSPropertyBag_Delete((IPropertyBag *)this[152], L"StatusText");
  if ( PSPropertyBag_ReadDWORD((IPropertyBag *)this[152], L"HR", &value) >= 0 )
    v3 = value;
  if ( PSPropertyBag_ReadBOOL((IPropertyBag *)this[152], L"Erase", &v20) >= 0 && v20 )
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)1, (int)v12, (int)v14);
    v6 = ((v3 >> 31) & 1) + 7;
LABEL_8:
    CCDBurn::_SetNextPage((CCDBurn *)this, (HWND)this[153], v6);
    return 0;
  }
  CCDBurn::_GetEjectSetting(v4, &v20);
  if ( v20 )
  {
    if ( v3 == -2147024784 )
      goto LABEL_28;
    if ( v3 != -1062555342 )
      CCDBurn::_EjectCurrentMedia(this, a2);
  }
  else
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)1, (int)v12, (int)v14);
  }
  if ( v3 == -2147024784 )
    goto LABEL_28;
  if ( v3 != -1062599936 )
  {
    if ( v3 != -1062599676 && v3 != -1062555360 && v3 != -1062555342 )
    {
      if ( v3 == -1062555334 || v3 == -1062555327 )
      {
        CCDBurn::_SetNextPage((CCDBurn *)this, (HWND)this[153], 11);
        return 0;
      }
      if ( FindErrorStringIDFromErrorCode((void *)v3)
        && TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             v3,
             (int)&v20,
             ResourceStringAllocCopyExLocalAlloc,
             (int)&v20,
             (void **)&v20) >= 0 )
      {
        PSPropertyBag_WriteStr((IPropertyBag *)this[152], L"StatusText", (LPCWSTR)v20);
        LocalFree((HLOCAL)v20);
      }
      v6 = ((v3 >> 31) & 1) + 3;
      goto LABEL_8;
    }
    if ( TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v3,
           v7,
           ResourceStringAllocCopyExLocalAlloc,
           v7,
           (void **)&v20) >= 0 )
    {
      PSPropertyBag_WriteStr((IPropertyBag *)this[152], L"ChangeFilesText", (LPCWSTR)v20);
      LocalFree((HLOCAL)v20);
    }
LABEL_28:
    CCDBurn::_SetNextPage((CCDBurn *)this, (HWND)this[153], 9);
    return 0;
  }
  if ( PSPropertyBag_ReadLONG((IPropertyBag *)this[152], L"WriteSpeed", &v18) >= 0
    && PSPropertyBag_ReadLONG((IPropertyBag *)this[152], L"XConversion", &v20) >= 0 )
  {
    CCDBurn::_GetBurnXFactor(v20, v18, &v16, &v17, v12, v14);
    if ( (int)CCDBurn::_GetXFactorString(v17, v16, -1062599936, v21, 8u, v13, v15) >= 0 )
    {
      LowerSpeedString = CCDBurn::_GetLowerSpeedString(v9, (int)v9, v21);
      v11 = (WCHAR *)LowerSpeedString;
      if ( LowerSpeedString )
      {
        PSPropertyBag_WriteStr((IPropertyBag *)this[152], L"StatusText", LowerSpeedString);
        LocalFree(v11);
      }
    }
  }
  CCDBurn::_SetNextPage((CCDBurn *)this, (HWND)this[153], 4);
  return 0;
}
