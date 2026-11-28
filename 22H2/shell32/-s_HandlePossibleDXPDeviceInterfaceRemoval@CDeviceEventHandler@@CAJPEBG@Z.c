/*
 * XREFs of ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x1802C5294
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x1802C5760 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 */

__int64 __fastcall CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  int v3; // esi
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  char *v10; // r9
  __int64 v11; // rax
  GUID v13; // [rsp+30h] [rbp-38h]

  v2 = 1;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v13 = GUID_NULL;
  while ( 1 )
  {
    v6 = (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1);
    if ( v4 >= (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1) )
      break;
    if ( CompareStringOrdinal((LPCWCH)((char *)CDeviceEventHandler::s_saDOCD + v5 + 16), -1, lpString2, -1, 1) == 2 )
    {
      v3 = 1;
      v13 = *(GUID *)((char *)CDeviceEventHandler::s_saDOCD + v5);
    }
    ++v4;
    v5 += 536LL;
    if ( v3 )
    {
      v6 = (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1);
      break;
    }
  }
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids);
      v6 = (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1);
    }
    v7 = 0LL;
    v8 = v6;
    if ( v6 )
    {
      v9 = 0LL;
      do
      {
        v10 = (char *)CDeviceEventHandler::s_saDOCD + v9;
        v11 = *(_QWORD *)((char *)CDeviceEventHandler::s_saDOCD + v9) - *(_QWORD *)&v13.Data1;
        if ( !v11 )
          v11 = *((_QWORD *)v10 + 1) - *(_QWORD *)v13.Data4;
        if ( !v11 )
        {
          if ( v7 < v6 )
          {
            if ( v7 != v6 - 1 )
            {
              memmove_0((char *)CDeviceEventHandler::s_saDOCD + v9, v10 + 536, 536 * (v6 - v7) - 536);
              v6 = (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1);
            }
            *(&CDeviceEventHandler::s_saDOCD + 1) = (LPVOID)--v6;
          }
          --v7;
          v9 -= 536LL;
          --v8;
        }
        ++v7;
        v9 += 536LL;
      }
      while ( v7 < v8 );
    }
    v2 = 0;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v2;
}
