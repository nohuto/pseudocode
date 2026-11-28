/*
 * XREFs of ?_Balloon@CCDBurn@@CGJXZ @ 0x69A2C539
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CGKPAX@Z @ 0x6996D920 (-_NotifyThreadProc@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 */

HRESULT __thiscall CCDBurn::_Balloon(void *this)
{
  HRESULT v1; // edi
  int v2; // ecx
  unsigned int v4; // [esp+0h] [ebp-1Ch]
  HICON *v5; // [esp+4h] [ebp-18h]
  HLOCAL hMem; // [esp+8h] [ebp-14h] BYREF
  HLOCAL v7; // [esp+Ch] [ebp-10h] BYREF
  HICON hIcon; // [esp+10h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+14h] [ebp-8h] BYREF

  v1 = -2147467259;
  if ( TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         -2147467259,
         (int)this,
         ResourceStringAllocCopyExLocalAlloc,
         (int)this,
         &v7) >= 0 )
  {
    if ( TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           -2147467259,
           v2,
           ResourceStringAllocCopyExLocalAlloc,
           v2,
           &hMem) >= 0 )
    {
      GetStockIcon((enum SHSTOCKICONID)&hIcon, v4, v5);
      v1 = CoCreateInstance(&CLSID_UserNotification, 0, 0x17u, &_GUID_ba9711ba_5893_4787_a7e1_41277151550b, &ppv);
      if ( v1 >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID, int, int, _DWORD))(*(_DWORD *)ppv + 16))(
          *(_DWORD *)(*(_DWORD *)ppv + 16),
          ppv,
          30000,
          -1,
          0);
        (*(void (__thiscall **)(_DWORD, LPVOID, HICON, HLOCAL))(*(_DWORD *)ppv + 20))(
          *(_DWORD *)(*(_DWORD *)ppv + 20),
          ppv,
          hIcon,
          v7);
        (*(void (__thiscall **)(_DWORD, LPVOID, HLOCAL, HLOCAL, int))(*(_DWORD *)ppv + 12))(
          *(_DWORD *)(*(_DWORD *)ppv + 12),
          ppv,
          v7,
          hMem,
          1);
        v1 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD))(*(_DWORD *)ppv + 24))(
               *(_DWORD *)(*(_DWORD *)ppv + 24),
               ppv,
               0,
               0);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      LocalFree(hMem);
    }
    LocalFree(v7);
  }
  return v1;
}
