/*
 * XREFs of ?_ValidateDiscWaitForMedia@CCDBurn@@AAEJPAUHWND__@@PAI1@Z @ 0x69A347EF
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z @ 0x69A34962 (-_WaitForMediaDlgProc@CCDBurn@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CGJPBGPAH1@Z @ 0x69A2F6E8 (-_GetCachedMediaCapabilities@CCDBurn@@CGJPBGPAH1@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z @ 0x69A2F742 (-_GetCachedMediaInfo@CCDBurn@@CGJPBG0PAXK@Z.c)
 */

int __thiscall CCDBurn::_ValidateDiscWaitForMedia(CCDBurn *this, HWND a2, unsigned int *a3, unsigned int *a4)
{
  int v4; // ebx
  bool v5; // cf
  void *v7; // [esp+0h] [ebp-24h]
  int *v8; // [esp+0h] [ebp-24h]
  void *v9; // [esp+0h] [ebp-24h]
  void *v10; // [esp+0h] [ebp-24h]
  void *v11; // [esp+0h] [ebp-24h]
  unsigned int v12; // [esp+4h] [ebp-20h]
  int *v13; // [esp+4h] [ebp-20h]
  unsigned int v14; // [esp+4h] [ebp-20h]
  unsigned int v15; // [esp+4h] [ebp-20h]
  unsigned int v16; // [esp+4h] [ebp-20h]
  unsigned __int16 v18; // [esp+10h] [ebp-14h] BYREF
  unsigned __int16 v19[2]; // [esp+14h] [ebp-10h] BYREF
  unsigned __int16 v20[2]; // [esp+18h] [ebp-Ch] BYREF
  unsigned __int16 v21[2]; // [esp+1Ch] [ebp-8h] BYREF

  *a3 = 12584;
  v4 = -2147020578;
  *a4 = 12585;
  if ( (CCDBurn::_GetCachedMediaInfo(L"Set", &v18, (const unsigned __int16 *)4, v7, v12) & 0x80000000) == 0
    && CCDBurn::_GetCachedMediaCapabilities(v19, (int)this + 68, v20, v8, v13) >= 0 )
  {
    v4 = -2147020581;
    if ( !*(_DWORD *)v19 )
    {
      *(_DWORD *)v21 = 0;
      CCDBurn::_GetCachedMediaInfo(L"Imapi Media State", v21, (const unsigned __int16 *)4, v9, v14);
      if ( (v21[0] & 8) != 0 )
      {
        *(_DWORD *)v20 = 0;
        CCDBurn::_GetCachedMediaInfo(L"Blank Disc", v20, (const unsigned __int16 *)4, v10, v15);
        if ( !*(_DWORD *)v20 )
        {
          *(_DWORD *)v19 = 1;
          CCDBurn::_GetCachedMediaInfo(L"IsImapiEraseSupported", v19, (const unsigned __int16 *)4, v11, v16);
          v5 = *(_DWORD *)v19 != 0;
          *a3 = 12598;
          *a4 = v5 ? 12599 : 12561;
          return v4;
        }
        *((_DWORD *)this + 156) = 1;
        return 0;
      }
      if ( (v21[0] & 0x4000) != 0 )
      {
        *a3 = 12601;
LABEL_16:
        *a4 = 12585;
        return v4;
      }
      if ( (v21[0] & 0x2000) != 0 )
      {
        *a3 = 12587;
        goto LABEL_16;
      }
      if ( *(_DWORD *)v20 )
        return 0;
    }
    *a3 = 12582;
    goto LABEL_16;
  }
  return v4;
}
