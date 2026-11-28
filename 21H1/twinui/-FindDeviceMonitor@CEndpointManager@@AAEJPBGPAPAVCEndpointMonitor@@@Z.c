/*
 * XREFs of ?FindDeviceMonitor@CEndpointManager@@AAEJPBGPAPAVCEndpointMonitor@@@Z @ 0x103C34F6
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B (-CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z.c)
 *     ?OnDeviceRemoved@CEndpointManager@@EAGJPBG@Z @ 0x103C38A0 (-OnDeviceRemoved@CEndpointManager@@EAGJPBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EAGJPBGK@Z @ 0x103C3940 (-OnDeviceStateChanged@CEndpointManager@@EAGJPBGK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?STRINGS_ARE_EQUAL@@YG_NPBG0@Z @ 0x103C3A10 (-STRINGS_ARE_EQUAL@@YG_NPBG0@Z.c)
 */

int __thiscall CEndpointManager::FindDeviceMonitor(
        CEndpointManager *this,
        const unsigned __int16 *a2,
        struct CEndpointMonitor **a3)
{
  unsigned int v4; // ecx
  int *v5; // edx
  int v6; // esi
  int v7; // edi
  _DWORD *v8; // edx
  int v9; // edi
  void *v11; // [esp-4h] [ebp-1Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-14h]
  CEndpointManager *v14; // [esp+Ch] [ebp-Ch]
  unsigned int v15; // [esp+10h] [ebp-8h]
  LPVOID pv; // [esp+14h] [ebp-4h] BYREF

  v4 = 0;
  v5 = (int *)*((_DWORD *)this + 3);
  v6 = 0;
  *a3 = 0;
  v14 = this;
  v7 = *v5;
  v15 = 0;
  if ( (*v5 & 0xFFFFFFF) != 0 )
  {
    do
    {
      v8 = v5 + 1;
      if ( ((unsigned int)&_ImageBase & v7) != 0 )
        v8 = (_DWORD *)*v8;
      v9 = v8[v4];
      v6 = (*(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**(_DWORD **)(v9 + 8) + 20))(
             *(_DWORD *)(**(_DWORD **)(v9 + 8) + 20),
             *(_DWORD *)(v9 + 8),
             &pv);
      if ( v6 >= 0 )
      {
        if ( STRINGS_ARE_EQUAL(v12, v13) && !*(_BYTE *)(v9 + 4) )
        {
          v11 = pv;
          *a3 = (struct CEndpointMonitor *)v9;
          CoTaskMemFree(v11);
          break;
        }
        CoTaskMemFree(pv);
      }
      v4 = v15 + 1;
      v15 = v4;
      v5 = (int *)*((_DWORD *)v14 + 3);
      v7 = *v5;
    }
    while ( v4 < (*v5 & 0xFFFFFFFu) );
  }
  if ( !*a3 )
    return -2147467259;
  return v6;
}
