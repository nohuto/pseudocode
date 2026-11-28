/*
 * XREFs of ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801ED444
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801ED150 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x18020F7A0 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x18034A760 (-SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803C022C (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804D0A84 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     _ShellExecuteRunApp @ 0x1805849E0 (_ShellExecuteRunApp.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

void __fastcall SHTraceSQMStream(
        PCEVENT_DESCRIPTOR EventDescriptor,
        int a2,
        struct _SHSQM_STREAM_ENTRY *a3,
        unsigned int a4)
{
  unsigned int v6; // r14d
  unsigned int v7; // r9d
  __int64 v8; // rsi
  int v9; // r11d
  char *v10; // rdx
  bool v11; // zf
  int *v12; // rdx
  __int64 v13; // rcx
  int *v14; // rcx
  __int64 v15; // rdx
  int *v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  int v20; // [rsp+24h] [rbp-DCh] BYREF
  int v21; // [rsp+28h] [rbp-D8h] BYREF
  int v22; // [rsp+2Ch] [rbp-D4h] BYREF
  GUID *v23; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v24[61]; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v26; // [rsp+288h] [rbp+188h] BYREF

  v26 = a4;
  v25 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    memset_0(v24, 0, sizeof(v24));
    v6 = v26;
    v23 = &g_SHSqmGlobalSession;
    v7 = 0;
    v21 = 11;
    v24[1] = &v25;
    v8 = 0LL;
    v22 = 0;
    v24[3] = &v21;
    v24[5] = &v26;
    v20 = 0;
    v19 = 48;
    v24[0] = 16LL;
    v24[2] = 4LL;
    v24[4] = 4LL;
    v24[6] = 4LL;
    while ( 1 )
    {
      v9 = 3 * v7;
      v24[6 * v7 + 8] = 4LL;
      if ( v7 >= v6 )
        break;
      v10 = (char *)a3 + 132 * v7;
      v11 = *(_DWORD *)((char *)a3 + v8) == 1;
      v24[2 * (unsigned int)(v9 + 4) - 1] = v10;
      if ( v11 )
        v12 = (int *)(v10 + 4);
      else
        v12 = &v20;
      v13 = 2LL * (unsigned int)(v9 + 5);
      v11 = *(_DWORD *)((char *)a3 + v8) == 2;
      v24[v13 - 1] = v12;
      v24[v13] = 4LL;
      v14 = (int *)((char *)a3 + 132 * v7 + 4);
      if ( !v11 )
        v14 = &v19;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v14 + v15) );
      if ( *(_DWORD *)((char *)a3 + v8) != 2 )
        goto LABEL_15;
      v16 = (int *)((char *)a3 + 132 * v7 + 4);
LABEL_16:
      ++v7;
      v18 = 2LL * (unsigned int)(v9 + 6);
      v8 += 132LL;
      v24[v18 - 1] = v16;
      LODWORD(v24[v18]) = 2 * v15 + 2;
      HIDWORD(v24[v18]) = 0;
      if ( v7 >= 9 )
      {
        EtwEventWrite(
          Microsoft_Windows_Shell_Core_Provider_Context,
          EventDescriptor,
          0x1Fu,
          (PEVENT_DATA_DESCRIPTOR)&v23);
        return;
      }
    }
    v24[2 * (unsigned int)(v9 + 4) - 1] = &v22;
    v17 = 2LL * (unsigned int)(v9 + 5);
    v15 = -1LL;
    v24[v17 - 1] = &v20;
    v24[v17] = 4LL;
    do
      ++v15;
    while ( *((_WORD *)&v19 + v15) );
LABEL_15:
    v16 = &v19;
    goto LABEL_16;
  }
}
