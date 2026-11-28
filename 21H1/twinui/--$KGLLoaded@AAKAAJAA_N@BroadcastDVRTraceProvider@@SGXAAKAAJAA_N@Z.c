/*
 * XREFs of ??$KGLLoaded@AAKAAJAA_N@BroadcastDVRTraceProvider@@SGXAAKAAJAA_N@Z @ 0x1011F747
 * Callers:
 *     _lambda_b358389552ef204a4af63f8c552f0aa4_::operator() @ 0x1011F71B (_lambda_b358389552ef204a4af63f8c552f0aa4_--operator().c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QAEPAVBroadcastDVRTraceProvider@@P6AXXZ@Z @ 0x1011F79F (-get@-$static_lazy@VBroadcastDVRTraceProvider@@@details@wil@@QAEPAVBroadcastDVRTraceProvider@@P6.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char __fastcall BroadcastDVRTraceProvider::KGLLoaded<unsigned long &,long &,bool &>(int *a1, int *a2, char *a3)
{
  int v5; // eax
  _QWORD *v6; // ecx
  int v7; // ecx
  char v9; // [esp+Fh] [ebp-61h] BYREF
  int v10; // [esp+10h] [ebp-60h] BYREF
  int v11; // [esp+14h] [ebp-5Ch] BYREF
  _BYTE v12[32]; // [esp+18h] [ebp-58h] BYREF
  int *v13; // [esp+38h] [ebp-38h]
  int v14; // [esp+3Ch] [ebp-34h]
  int v15; // [esp+40h] [ebp-30h]
  int v16; // [esp+44h] [ebp-2Ch]
  int *v17; // [esp+48h] [ebp-28h]
  int v18; // [esp+4Ch] [ebp-24h]
  int v19; // [esp+50h] [ebp-20h]
  int v20; // [esp+54h] [ebp-1Ch]
  char *v21; // [esp+58h] [ebp-18h]
  int v22; // [esp+5Ch] [ebp-14h]
  int v23; // [esp+60h] [ebp-10h]
  int v24; // [esp+64h] [ebp-Ch]

  v5 = wil::details::static_lazy<BroadcastDVRTraceProvider>::get(_lambda_19559242ce1293294c58ee6e44dc5ff0_::_lambda_invoker_cdecl_);
  v6 = *(_QWORD **)(v5 + 4);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v22 = 0;
      v9 = *a3;
      v10 = *a2;
      v11 = *a1;
      v21 = &v9;
      v17 = &v10;
      v13 = &v11;
      v23 = 1;
      v24 = 0;
      v18 = 0;
      v19 = 4;
      v20 = 0;
      v14 = 0;
      v15 = 4;
      v16 = 0;
      LOBYTE(v5) = _tlgWriteTransfer_EventWriteTransfer(
                     v7,
                     (unsigned __int8 *)&byte_10051BB3,
                     0,
                     0,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v12);
    }
  }
  return v5;
}
