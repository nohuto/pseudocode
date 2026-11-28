/*
 * XREFs of ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x140071D40
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x14007282C (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x14002E084 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140068E3C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

int __fastcall WinlogonProvider::ConnectCandidateUser<bool const &,bool const &,bool,bool &,unsigned long &>(
        char *a1,
        char *a2,
        char *a3,
        char *a4,
        int *a5)
{
  __int64 v9; // rax
  __int64 v10; // r10
  int v11; // ecx
  char v13; // [rsp+38h] [rbp-51h] BYREF
  char v14; // [rsp+39h] [rbp-50h] BYREF
  char v15; // [rsp+3Ah] [rbp-4Fh] BYREF
  char v16; // [rsp+3Bh] [rbp-4Eh] BYREF
  int v17; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v18; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-41h] BYREF
  char *v20; // [rsp+68h] [rbp-21h]
  __int64 v21; // [rsp+70h] [rbp-19h]
  char *v22; // [rsp+78h] [rbp-11h]
  __int64 v23; // [rsp+80h] [rbp-9h]
  char *v24; // [rsp+88h] [rbp-1h]
  __int64 v25; // [rsp+90h] [rbp+7h]
  char *v26; // [rsp+98h] [rbp+Fh]
  __int64 v27; // [rsp+A0h] [rbp+17h]
  int *v28; // [rsp+A8h] [rbp+1Fh]
  __int64 v29; // [rsp+B0h] [rbp+27h]
  __int64 *v30; // [rsp+B8h] [rbp+2Fh]
  __int64 v31; // [rsp+C0h] [rbp+37h]

  v9 = (__int64)wil::details::static_lazy<WinlogonProvider>::get(
                  (__int64)a1,
                  _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
  v10 = *(_QWORD *)(v9 + 8);
  if ( *(_DWORD *)v10 > 5u && (*(_QWORD *)(v10 + 16) & 0x800000000000LL) != 0 )
  {
    v9 = *(_QWORD *)(v10 + 24) & 0x800000000000LL;
    if ( v9 == *(_QWORD *)(v10 + 24) )
    {
      v18 = 0x1000000LL;
      v31 = 8LL;
      v29 = 4LL;
      v11 = *a5;
      v13 = *a4;
      v14 = *a3;
      v15 = *a2;
      v16 = *a1;
      v30 = &v18;
      v28 = &v17;
      v26 = &v13;
      v24 = &v14;
      v22 = &v15;
      v20 = &v16;
      v17 = v11;
      v27 = 1LL;
      v25 = 1LL;
      v23 = 1LL;
      v21 = 1LL;
      LODWORD(v9) = tlgWriteTransfer_EtwEventWriteTransfer(
                      v10,
                      (unsigned __int8 *)dword_1400B2FB8,
                      0LL,
                      0LL,
                      8u,
                      (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  return v9;
}
