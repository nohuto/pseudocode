/*
 * XREFs of ?ShellExtensionList_@Shell32LoggingTelemetry@@QAEXPBG0K0H@Z @ 0x6991CDCF
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z @ 0x6991CB8D (-_QueryClassInterfaceAndOrLogData@@YGHPBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?_PumpForCache@@YGXPBG@Z @ 0x69ABF006 (-_PumpForCache@@YGXPBG@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 */

void __thiscall Shell32LoggingTelemetry::ShellExtensionList_(
        Shell32LoggingTelemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        int a6)
{
  int v6; // esi
  unsigned int v7; // [esp+10h] [ebp-94h] BYREF
  int v8; // [esp+14h] [ebp-90h] BYREF
  _DWORD v9[8]; // [esp+18h] [ebp-8Ch] BYREF
  _BYTE v10[16]; // [esp+38h] [ebp-6Ch] BYREF
  _BYTE v11[16]; // [esp+48h] [ebp-5Ch] BYREF
  unsigned int *v12; // [esp+58h] [ebp-4Ch]
  int v13; // [esp+5Ch] [ebp-48h]
  int v14; // [esp+60h] [ebp-44h]
  int v15; // [esp+64h] [ebp-40h]
  _BYTE v16[16]; // [esp+68h] [ebp-3Ch] BYREF
  int *v17; // [esp+78h] [ebp-2Ch]
  int v18; // [esp+7Ch] [ebp-28h]
  int v19; // [esp+80h] [ebp-24h]
  int v20; // [esp+84h] [ebp-20h]
  EVENT_DESCRIPTOR EventDescriptor; // [esp+88h] [ebp-1Ch] BYREF

  v6 = *((_DWORD *)Shell32Logging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = a6;
    v7 = a4;
    v17 = &v8;
    v18 = 0;
    v19 = 4;
    v20 = 0;
    _tlgCreate1Sz<unsigned short>(v16, a5);
    v12 = &v7;
    v13 = 0;
    v14 = 4;
    v15 = 0;
    _tlgCreate1Sz<unsigned short>(v11, a3);
    _tlgCreate1Sz<unsigned short>(v10, a2);
    *(_DWORD *)&EventDescriptor.Level = 5;
    v9[0] = *(_DWORD *)(v6 + 4);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v9[1] = 0;
    v9[2] = *(unsigned __int16 *)v9[0];
    v9[3] = 2;
    v9[4] = &byte_6986C8EB;
    v9[5] = 0;
    v9[6] = 89;
    v9[7] = 1;
    EtwEventWriteTransfer(*(_QWORD *)(v6 + 24), &EventDescriptor, 0, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
}
