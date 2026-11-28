/*
 * XREFs of ?GetDefaultEndpoint@CEndpointManager@@QAEJPAPAVCEndpointMonitor@@@Z @ 0x103C35A4
 * Callers:
 *     ?OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x103C0D20 (-OnEvent@CDUIHost@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?STRINGS_ARE_EQUAL@@YG_NPBG0@Z @ 0x103C3A10 (-STRINGS_ARE_EQUAL@@YG_NPBG0@Z.c)
 */

int __thiscall CEndpointManager::GetDefaultEndpoint(CEndpointManager *this, struct CEndpointMonitor **a2)
{
  int v2; // eax
  int v3; // edi
  unsigned int v4; // esi
  int *v5; // ecx
  int v6; // edx
  _DWORD *v7; // ecx
  bool v8; // al
  void *v10; // [esp-4h] [ebp-28h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-20h]
  struct CEndpointMonitor *v13; // [esp+Ch] [ebp-18h]
  LPVOID v14; // [esp+10h] [ebp-14h] BYREF
  CEndpointManager *v15; // [esp+14h] [ebp-10h]
  unsigned int v16; // [esp+18h] [ebp-Ch]
  int v17; // [esp+1Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+20h] [ebp-4h] BYREF

  v15 = this;
  *a2 = 0;
  v2 = *((_DWORD *)this + 1);
  v17 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v2 + 16))(
         *(_DWORD *)(*(_DWORD *)v2 + 16),
         v2,
         0,
         0,
         &v17);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v17 + 20))(
           *(_DWORD *)(*(_DWORD *)v17 + 20),
           v17,
           &v14);
    if ( v3 >= 0 )
    {
      v4 = 0;
      v16 = 0;
      v5 = (int *)*((_DWORD *)v15 + 3);
      v6 = *v5;
      if ( (*v5 & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v7 = v5 + 1;
          if ( ((unsigned int)&_ImageBase & v6) != 0 )
            v7 = (_DWORD *)*v7;
          v13 = (struct CEndpointMonitor *)v7[v4];
          (*(void (__thiscall **)(_DWORD, _DWORD *, LPVOID *))(**((_DWORD **)v13 + 2) + 20))(
            *(_DWORD *)(**((_DWORD **)v13 + 2) + 20),
            *((_DWORD **)v13 + 2),
            &pv);
          v8 = STRINGS_ARE_EQUAL(v11, v12);
          v10 = pv;
          if ( v8 )
            break;
          CoTaskMemFree(pv);
          v4 = v16 + 1;
          v16 = v4;
          v5 = (int *)*((_DWORD *)v15 + 3);
          v6 = *v5;
          if ( v4 >= (*v5 & 0xFFFFFFFu) )
            goto LABEL_10;
        }
        *a2 = v13;
        CoTaskMemFree(v10);
      }
    }
LABEL_10:
    CoTaskMemFree(v14);
  }
  if ( !*a2 )
    v3 = -2147467259;
  if ( v17 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  return v3;
}
