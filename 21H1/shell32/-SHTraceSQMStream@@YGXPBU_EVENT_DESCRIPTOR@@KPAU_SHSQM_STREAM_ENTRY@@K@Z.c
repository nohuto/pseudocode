/*
 * XREFs of ?SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x69A2B321
 * Callers:
 *     ?SHFireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A2B02E (-SHFireHelpEntryDataPoint@@YGXPBG@Z.c)
 *     ?OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z @ 0x69A43410 (-OnGroupZoom@CDefView@@UAGJPAUIItem@@@Z.c)
 *     ?SHTraceSQMStreamFour@@YGXPBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x69B35686 (-SHTraceSQMStreamFour@@YGXPBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?SQMMountIfEnabled@@YGXJPAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B9537F (-SQMMountIfEnabled@@YGXJPAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IAEXXZ @ 0x69C6604F (-_LogDesktopSQM@CDesktopBrowser@@IAEXXZ.c)
 *     __ShellExecuteRunApp@32 @ 0x69CF4A34 (__ShellExecuteRunApp@32.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __userpurge SHTraceSQMStream(
        int a1@<edx>,
        const EVENT_DESCRIPTOR *a2@<ecx>,
        int a3@<esi>,
        const struct _EVENT_DESCRIPTOR *a4,
        unsigned int a5,
        struct _SHSQM_STREAM_ENTRY *a6,
        unsigned int a7)
{
  const struct _EVENT_DESCRIPTOR *v7; // ecx
  char *v8; // edx
  unsigned int v9; // edi
  unsigned int v10; // eax
  USHORT *v11; // eax
  int v12; // ebx
  int *v13; // esi
  int *v14; // eax
  int *v15; // ecx
  __int16 v16; // ax
  int v17; // ecx
  int v18; // eax
  size_t v19; // [esp-18h] [ebp-234h]
  unsigned int v21; // [esp+8h] [ebp-214h]
  char *v22; // [esp+Ch] [ebp-210h]
  int v23; // [esp+14h] [ebp-208h] BYREF
  int v24; // [esp+18h] [ebp-204h] BYREF
  int v25; // [esp+1Ch] [ebp-200h] BYREF
  int v26; // [esp+20h] [ebp-1FCh] BYREF
  int v27; // [esp+24h] [ebp-1F8h] BYREF
  _DWORD v28[2]; // [esp+28h] [ebp-1F4h] BYREF
  _DWORD v29[17]; // [esp+30h] [ebp-1ECh] BYREF
  char v30; // [esp+74h] [ebp-1A8h] BYREF

  v25 = a1;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, a2) )
  {
    HIDWORD(v19) = a3;
    LODWORD(v19) = 488;
    memset(v29, 0, v19);
    v7 = a4;
    v29[2] = &v25;
    v24 = 11;
    v29[6] = &v24;
    v8 = &v30;
    v23 = 0;
    v29[10] = &a5;
    v9 = 0;
    v10 = a5;
    v26 = 0;
    v27 = 48;
    v28[0] = &g_SHSqmGlobalSession;
    v28[1] = 0;
    v29[0] = 16;
    v29[1] = 0;
    v29[3] = 0;
    v29[4] = 4;
    v29[5] = 0;
    v29[7] = 0;
    v29[8] = 4;
    v29[9] = 0;
    v29[11] = 0;
    v29[12] = 4;
    v29[13] = 0;
    v21 = a5;
    do
    {
      *(_DWORD *)v8 = 0;
      *((_DWORD *)v8 - 1) = 4;
      *((_DWORD *)v8 - 2) = 0;
      if ( v9 >= v10 )
      {
        *((_DWORD *)v8 - 3) = &v23;
        *((_DWORD *)v8 + 3) = 4;
        *((_DWORD *)v8 + 1) = &v26;
        *((_DWORD *)v8 + 2) = 0;
        *((_DWORD *)v8 + 4) = 0;
        v13 = &v27;
        v17 = wcslen((const unsigned __int16 *)&v27);
      }
      else
      {
        v11 = &v7->Id + 66 * v9;
        *((_DWORD *)v8 - 3) = v11;
        v12 = *(_DWORD *)v11;
        v13 = (int *)(v11 + 2);
        v14 = (int *)(v11 + 2);
        if ( v12 != 1 )
          v14 = &v26;
        *((_DWORD *)v8 + 1) = v14;
        v15 = v13;
        *((_DWORD *)v8 + 3) = 4;
        *((_DWORD *)v8 + 2) = 0;
        *((_DWORD *)v8 + 4) = 0;
        if ( v12 != 2 )
          v15 = &v27;
        v22 = (char *)v15 + 2;
        do
        {
          v16 = *(_WORD *)v15;
          v15 = (int *)((char *)v15 + 2);
        }
        while ( v16 );
        v17 = ((char *)v15 - v22) >> 1;
        if ( v12 != 2 )
          v13 = &v27;
      }
      *((_DWORD *)v8 + 5) = v13;
      v18 = 2 * v17 + 2;
      v7 = a4;
      ++v9;
      *((_DWORD *)v8 + 6) = 0;
      *((_DWORD *)v8 + 7) = v18;
      *((_DWORD *)v8 + 8) = 0;
      v8 += 48;
      v10 = v21;
    }
    while ( v9 < 9 );
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)v28);
  }
}
