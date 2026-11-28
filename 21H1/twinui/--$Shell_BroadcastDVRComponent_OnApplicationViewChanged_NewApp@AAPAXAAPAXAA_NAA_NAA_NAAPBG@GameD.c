/*
 * XREFs of ??$Shell_BroadcastDVRComponent_OnApplicationViewChanged_NewApp@AAPAXAAPAXAA_NAA_NAA_NAAPBG@GameDVRTraceProvider@@SGXAAPAX0AA_N11AAPBG@Z @ 0x100B8110
 * Callers:
 *     ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z @ 0x100B7B96 (-BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SGXPAX0_N11PBG@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnApplicationViewChanged_NewApp<void * &,void * &,bool &,bool &,bool &,unsigned short const * &>(
        int *a1,
        int *a2,
        char *a3,
        char *a4,
        char *a5,
        const WCHAR **a6)
{
  ULONG result; // eax
  int v9; // esi
  const WCHAR *v10; // edx
  EVENT_DESCRIPTOR EventDescriptor; // [esp+10h] [ebp-A8h] BYREF
  int v12; // [esp+24h] [ebp-94h] BYREF
  int v13; // [esp+28h] [ebp-90h] BYREF
  char v14; // [esp+2Dh] [ebp-8Bh] BYREF
  char v15; // [esp+2Eh] [ebp-8Ah] BYREF
  char v16; // [esp+2Fh] [ebp-89h] BYREF
  _DWORD v17[28]; // [esp+30h] [ebp-88h] BYREF
  const WCHAR *v18; // [esp+A0h] [ebp-18h] BYREF

  result = wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_);
  v9 = *(_DWORD *)(result + 4);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a6;
    v16 = *a5;
    v15 = *a4;
    v14 = *a3;
    v13 = *a2;
    v12 = *a1;
    _tlgCreate1Sz<unsigned short>(&v18, v10);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v17[24] = &v16;
    v17[25] = 0;
    v17[20] = &v15;
    v17[27] = 0;
    v17[16] = &v14;
    v17[26] = 1;
    v17[12] = &v13;
    v17[8] = &v12;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v17[0] = *(_DWORD *)(v9 + 4);
    v17[21] = 0;
    v17[22] = 1;
    v17[23] = 0;
    v17[17] = 0;
    v17[18] = 1;
    v17[19] = 0;
    v17[13] = 0;
    v17[14] = 4;
    v17[15] = 0;
    v17[9] = 0;
    v17[10] = 4;
    v17[11] = 0;
    EventDescriptor.Keyword = 0LL;
    v17[1] = 0;
    v17[2] = *(unsigned __int16 *)v17[0];
    v17[3] = 2;
    v17[4] = &unk_100511C0;
    v17[5] = 0;
    v17[6] = 127;
    v17[7] = 1;
    return EventWriteTransfer(*(_QWORD *)(v9 + 24), &EventDescriptor, 0, 0, 8u, (PEVENT_DATA_DESCRIPTOR)v17);
  }
  return result;
}
