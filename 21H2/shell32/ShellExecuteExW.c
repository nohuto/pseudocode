/*
 * XREFs of ShellExecuteExW @ 0x1800AA8C0
 * Callers:
 *     sub_18010B330 @ 0x18010B330 (sub_18010B330.c)
 *     ShellExecuteW @ 0x18010BA00 (ShellExecuteW.c)
 *     sub_18010E0B0 @ 0x18010E0B0 (sub_18010E0B0.c)
 *     sub_180111920 @ 0x180111920 (sub_180111920.c)
 *     sub_180125198 @ 0x180125198 (sub_180125198.c)
 *     sub_180125314 @ 0x180125314 (sub_180125314.c)
 *     sub_18012D500 @ 0x18012D500 (sub_18012D500.c)
 *     sub_18012EC44 @ 0x18012EC44 (sub_18012EC44.c)
 *     sub_1801300C0 @ 0x1801300C0 (sub_1801300C0.c)
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     RunAsNewUser_RunDLLW @ 0x1801E1F80 (RunAsNewUser_RunDLLW.c)
 *     sub_1801FD6CC @ 0x1801FD6CC (sub_1801FD6CC.c)
 *     ShellExec_RunDLLW @ 0x180204FC0 (ShellExec_RunDLLW.c)
 *     ShellExecuteExA @ 0x1802051C0 (ShellExecuteExA.c)
 *     sub_1802201D8 @ 0x1802201D8 (sub_1802201D8.c)
 *     SHObjectProperties @ 0x18022D3B0 (SHObjectProperties.c)
 *     sub_180239F94 @ 0x180239F94 (sub_180239F94.c)
 *     sub_18023DB2C @ 0x18023DB2C (sub_18023DB2C.c)
 *     SHELL32_944 @ 0x180251670 (SHELL32_944.c)
 *     sub_18025A824 @ 0x18025A824 (sub_18025A824.c)
 *     sub_18025D460 @ 0x18025D460 (sub_18025D460.c)
 *     sub_18025F9B0 @ 0x18025F9B0 (sub_18025F9B0.c)
 *     sub_18026F820 @ 0x18026F820 (sub_18026F820.c)
 *     sub_18026F9B0 @ 0x18026F9B0 (sub_18026F9B0.c)
 *     sub_180281440 @ 0x180281440 (sub_180281440.c)
 *     sub_1802817F0 @ 0x1802817F0 (sub_1802817F0.c)
 *     sub_180286AF0 @ 0x180286AF0 (sub_180286AF0.c)
 *     sub_1802872D0 @ 0x1802872D0 (sub_1802872D0.c)
 *     sub_180288DD0 @ 0x180288DD0 (sub_180288DD0.c)
 *     sub_18028BD60 @ 0x18028BD60 (sub_18028BD60.c)
 *     SHELL32_266 @ 0x18028BF90 (SHELL32_266.c)
 *     sub_180291AC0 @ 0x180291AC0 (sub_180291AC0.c)
 *     sub_1802D3DE0 @ 0x1802D3DE0 (sub_1802D3DE0.c)
 *     sub_1802EE050 @ 0x1802EE050 (sub_1802EE050.c)
 *     sub_18033EE80 @ 0x18033EE80 (sub_18033EE80.c)
 *     sub_180361184 @ 0x180361184 (sub_180361184.c)
 *     sub_1803628B0 @ 0x1803628B0 (sub_1803628B0.c)
 *     sub_180376928 @ 0x180376928 (sub_180376928.c)
 *     sub_18037A9D8 @ 0x18037A9D8 (sub_18037A9D8.c)
 *     sub_18037E9F0 @ 0x18037E9F0 (sub_18037E9F0.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x1803C105C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_1803C105C.c)
 *     sub_1803CC340 @ 0x1803CC340 (sub_1803CC340.c)
 *     sub_1803D2FA0 @ 0x1803D2FA0 (sub_1803D2FA0.c)
 *     sub_1803D3F6C @ 0x1803D3F6C (sub_1803D3F6C.c)
 *     sub_1804175BC @ 0x1804175BC (sub_1804175BC.c)
 *     sub_18041CC90 @ 0x18041CC90 (sub_18041CC90.c)
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 *     sub_180446700 @ 0x180446700 (sub_180446700.c)
 *     sub_180449180 @ 0x180449180 (sub_180449180.c)
 *     sub_18044AD18 @ 0x18044AD18 (sub_18044AD18.c)
 *     sub_180487BE4 @ 0x180487BE4 (sub_180487BE4.c)
 *     sub_1804CB770 @ 0x1804CB770 (sub_1804CB770.c)
 *     sub_1804CF640 @ 0x1804CF640 (sub_1804CF640.c)
 *     sub_1804D1160 @ 0x1804D1160 (sub_1804D1160.c)
 *     sub_1804DCBCC @ 0x1804DCBCC (sub_1804DCBCC.c)
 *     sub_1804DFB64 @ 0x1804DFB64 (sub_1804DFB64.c)
 *     sub_1804ED428 @ 0x1804ED428 (sub_1804ED428.c)
 *     sub_180516A50 @ 0x180516A50 (sub_180516A50.c)
 *     sub_1805226E4 @ 0x1805226E4 (sub_1805226E4.c)
 *     sub_180533220 @ 0x180533220 (sub_180533220.c)
 *     sub_180533344 @ 0x180533344 (sub_180533344.c)
 *     sub_180533448 @ 0x180533448 (sub_180533448.c)
 *     sub_18053A8D4 @ 0x18053A8D4 (sub_18053A8D4.c)
 *     sub_18054F020 @ 0x18054F020 (sub_18054F020.c)
 *     sub_180551510 @ 0x180551510 (sub_180551510.c)
 *     sub_180560830 @ 0x180560830 (sub_180560830.c)
 *     sub_180581B00 @ 0x180581B00 (sub_180581B00.c)
 *     sub_180582D28 @ 0x180582D28 (sub_180582D28.c)
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180065778 @ 0x180065778 (sub_180065778.c)
 *     sub_180068884 @ 0x180068884 (sub_180068884.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800A9F58 @ 0x1800A9F58 (sub_1800A9F58.c)
 *     sub_1800AAA68 @ 0x1800AAA68 (sub_1800AAA68.c)
 *     sub_1800AAC74 @ 0x1800AAC74 (sub_1800AAC74.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FF574 @ 0x1801FF574 (sub_1801FF574.c)
 *     sub_1802033B0 @ 0x1802033B0 (sub_1802033B0.c)
 */

BOOL __stdcall ShellExecuteExW(SHELLEXECUTEINFOW *pExecInfo)
{
  BOOL v1; // ebx
  ULONG fMask; // r14d
  DWORD v4; // eax
  HINSTANCE hInstApp; // r8
  DWORD v6; // esi
  __int64 v7; // rcx
  char v9; // di
  __int64 v10; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  int *v15; // [rsp+58h] [rbp-A8h]
  int *v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h] BYREF
  char v18; // [rsp+6Ch] [rbp-94h]
  _BYTE v19[32]; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+90h] [rbp-70h] BYREF
  const char *v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+A0h] [rbp-60h]
  char v23; // [rsp+A8h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  _BYTE v25[144]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v26; // [rsp+148h] [rbp+48h] BYREF
  __int128 v27; // [rsp+150h] [rbp+50h]
  volatile signed __int32 *v28[2]; // [rsp+160h] [rbp+60h] BYREF

  v1 = 0;
  if ( pExecInfo->cbSize == 112 )
  {
    v13[0] = 0LL;
    v13[1] = &v12;
    v13[2] = 0LL;
    v15 = &v20;
    v14 = 0;
    v16 = &v17;
    v17 = 0;
    v21 = "ShellExecuteExW";
    v18 = 0;
    v23 = 0;
    v20 = 0;
    v22 = 0LL;
    v24 = 1LL;
    v26 = 0LL;
    memset(v25, 0, sizeof(v25));
    v28[0] = 0LL;
    v27 = 0LL;
    v12 = off_1805BF860;
    sub_1800A9F58((__int64)&v12, (__int64)pExecInfo);
    fMask = pExecInfo->fMask;
    if ( (fMask & 0x100100) == 0 && (unsigned int)sub_180068884() )
      pExecInfo->fMask |= 0x2000100u;
    v4 = sub_1800AAC74(pExecInfo);
    hInstApp = pExecInfo->hInstApp;
    pExecInfo->fMask = fMask;
    v6 = v4;
    sub_1800AAA68(&v12, v4, hInstApp);
    v12 = off_1805BF860;
    if ( !v28[0] )
      goto LABEL_4;
    sub_18003C710((__int64)&v12, &SRWLock);
    if ( v28[0] && *v28[0] == 1 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      sub_180065778(v28);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v9 )
    {
LABEL_4:
      if ( *v16 == 1 )
      {
        sub_1802033B0();
        ((void (__fastcall *)(__int64 (__fastcall ***)()))v12[1])(&v12);
      }
    }
    sub_180065778(v28);
    sub_180058960((__int64)&v26);
    sub_1800C619C(&v20);
    if ( v17 == 1 )
    {
      v17 = 2;
      v10 = sub_1800AAD98(v7, sub_18006AF30);
      sub_1801FF574(*(_QWORD *)(v10 + 8), v19);
    }
    v17 = 3;
    if ( v14 )
      sub_18009A814((__int64)v13);
  }
  else
  {
    v6 = 5;
    pExecInfo->hInstApp = (HINSTANCE)5;
  }
  SetLastError(v6);
  if ( !v6 || v6 == -2147483638 )
    return 1;
  return v1;
}
