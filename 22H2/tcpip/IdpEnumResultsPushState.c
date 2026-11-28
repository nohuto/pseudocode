/*
 * XREFs of IdpEnumResultsPushState @ 0x1C0186C50
 * Callers:
 *     IdpEnumStateEntries @ 0x1C0186D5C (IdpEnumStateEntries.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IdpEnumResultsPushState(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // r10
  __int64 v5; // rbx
  unsigned __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-48h]
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  v4 = (unsigned int)*a4;
  v5 = 0LL;
  if ( (unsigned int)(a3 - v4) >= 0x38 )
  {
    v10 = *(_OWORD *)(a1 + 256);
    v8 = *(_OWORD *)(a1 + 24);
    v9 = *(_OWORD *)(a1 + 40);
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(a1 + 224);
    *(_OWORD *)(v4 + a2) = v8;
    *(_OWORD *)(v4 + a2 + 16) = v9;
    *a4 = v4 + 56;
    *(_OWORD *)(v4 + a2 + 32) = v10;
    *(_QWORD *)(v4 + a2 + 48) = (unsigned int)(v6 / 0x3E8);
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"IdpEnumResultsPushState", -1073741789);
  }
  if ( v5 )
    WfpReportError(v5, (int)"IdpEnumResultsPushState");
  return v5;
}
