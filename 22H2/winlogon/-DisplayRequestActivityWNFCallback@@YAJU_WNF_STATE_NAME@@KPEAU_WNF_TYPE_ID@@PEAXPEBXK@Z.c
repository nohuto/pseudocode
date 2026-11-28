/*
 * XREFs of ?DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1400870B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sl @ 0x140075E9C (WPP_SF_sl.c)
 */

__int64 __fastcall DisplayRequestActivityWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        _DWORD *a4,
        _BYTE *a5,
        ULONG a6)
{
  bool v7; // bl
  const char *v8; // r9

  v7 = a6 && *a5;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = "Active";
    if ( !v7 )
      v8 = "Inactive";
    WPP_SF_sl(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDDu, (__int64)&WPP_930a1a87d3253b161dbe0b18356a0cca_Traceguids, v8);
  }
  a4[146] = v7;
  return 0LL;
}
