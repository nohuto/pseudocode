/*
 * XREFs of sub_1800E529C @ 0x1800E529C
 * Callers:
 *     sub_18003E480 @ 0x18003E480 (sub_18003E480.c)
 *     sub_1800E4E58 @ 0x1800E4E58 (sub_1800E4E58.c)
 *     sub_1800E51CC @ 0x1800E51CC (sub_1800E51CC.c)
 *     sub_1800E5254 @ 0x1800E5254 (sub_1800E5254.c)
 *     sub_1801EB254 @ 0x1801EB254 (sub_1801EB254.c)
 *     sub_1801ED7D0 @ 0x1801ED7D0 (sub_1801ED7D0.c)
 *     ShellExec_RunDLLA @ 0x180204F10 (ShellExec_RunDLLA.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x18023D1F0 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_18031D070 @ 0x18031D070 (sub_18031D070.c)
 *     sub_18035DC70 @ 0x18035DC70 (sub_18035DC70.c)
 *     sub_18035FF38 @ 0x18035FF38 (sub_18035FF38.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E529C(_WORD *a1)
{
  _WORD *v2; // rcx
  __int64 result; // rax

  v2 = (_WORD *)*((_QWORD *)a1 + 17);
  if ( v2 != a1 )
    LocalFree(v2);
  result = 0LL;
  *((_QWORD *)a1 + 17) = a1;
  *a1 = 0;
  *((_DWORD *)a1 + 36) = 65;
  return result;
}
