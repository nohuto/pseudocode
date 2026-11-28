/*
 * XREFs of ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B
 * Callers:
 *     ?ManageEndpoints@CEndpointManager@@QAEJXZ @ 0x103C36AE (-ManageEndpoints@CEndpointManager@@QAEJXZ.c)
 *     ?OnDeviceAdded@CEndpointManager@@EAGJPBG@Z @ 0x103C37C0 (-OnDeviceAdded@CEndpointManager@@EAGJPBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EAGJPBGK@Z @ 0x103C3940 (-OnDeviceStateChanged@CEndpointManager@@EAGJPBGK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z @ 0x103C34F6 (-FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z.c)
 *     ?Release@CEndpointMonitor@@UAGKXZ @ 0x103C39E0 (-Release@CEndpointMonitor@@UAGKXZ.c)
 *     ??0CEndpointMonitor@@QAE@PAUHWND__@@@Z @ 0x103C3A25 (--0CEndpointMonitor@@QAE@PAUHWND__@@@Z.c)
 *     ?Initialize@CEndpointMonitor@@QAEJXZ @ 0x103C3A9C (-Initialize@CEndpointMonitor@@QAEJXZ.c)
 */

int __thiscall CEndpointManager::CreateNewDeviceMonitor(HWND *this, unsigned __int16 *a2)
{
  CEndpointMonitor *v3; // eax
  CEndpointMonitor *v4; // edi
  int inserted; // ebx
  int (__thiscall *v6)(_DWORD, HWND, unsigned __int16 *, char *); // ecx
  struct CEndpointMonitor *v8; // [esp+8h] [ebp-8h] BYREF
  HWND *v9; // [esp+Ch] [ebp-4h] BYREF

  v9 = this;
  if ( CEndpointManager::FindDeviceMonitor((CEndpointManager *)this, a2, &v8) >= 0 )
  {
    v4 = v8;
    inserted = 0;
    *((_BYTE *)v8 + 4) = 0;
LABEL_12:
    if ( inserted >= 0 )
      return inserted;
    goto LABEL_13;
  }
  v3 = (CEndpointMonitor *)operator new(0x1Cu);
  if ( v3 )
    v4 = CEndpointMonitor::CEndpointMonitor(v3, this[4]);
  else
    v4 = 0;
  if ( !v4 )
  {
    inserted = -2147024882;
    goto LABEL_13;
  }
  v6 = *(int (__thiscall **)(_DWORD, HWND, unsigned __int16 *, char *))(*(_DWORD *)this[1] + 20);
  inserted = v6(v6, this[1], a2, (char *)v4 + 8);
  if ( inserted >= 0 )
  {
    inserted = CEndpointMonitor::Initialize(v4);
    if ( inserted >= 0 )
    {
      inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                   v9[3],
                   *(_DWORD *)v9[3] & 0xFFFFFFF,
                   &v9);
      if ( inserted >= 0 )
      {
        *v9 = (HWND)v4;
        goto LABEL_12;
      }
    }
  }
LABEL_13:
  if ( v4 )
    CEndpointMonitor::Release(v4);
  return inserted;
}
