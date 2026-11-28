/*
 * XREFs of std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_1b983b274a5f65fd1993012f5ce19b4e__void_ @ 0x1801E591C
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18009E3A8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_1b983b274a5f65fd1993012f5ce19b4e__void_(
        __int64 a1,
        __int64 a2)
{
  char *v4; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = (char *)operator new(0x40uLL);
  *(_QWORD *)v4 = off_1802E17C8;
  *(_OWORD *)(v4 + 8) = *(_OWORD *)a2;
  *(_OWORD *)(v4 + 24) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(v4 + 40) = *(_OWORD *)(a2 + 32);
  *((_QWORD *)v4 + 7) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = v4;
  return a1;
}
