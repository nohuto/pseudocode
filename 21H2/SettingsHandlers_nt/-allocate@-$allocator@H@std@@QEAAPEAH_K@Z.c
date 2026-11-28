/*
 * XREFs of ?allocate@?$allocator@H@std@@QEAAPEAH_K@Z @ 0x18018F628
 * Callers:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x18018F598 (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Copy_assign@?$vector@HV?$allocator@H@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x180198B44 (-_Copy_assign@-$vector@HV-$allocator@H@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@2@@Z.c)
 *     ??$_Move_unchecked@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00@Z @ 0x180199F98 (--$_Move_unchecked@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@@std@@YAPEAURadialContr.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z @ 0x18019A4D8 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z.c)
 *     ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z @ 0x18019B8E8 (--$_Resize_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@AEAAX_KAEBH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::allocator<int>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // r8
  size_t v3; // rcx
  void *v4; // rax
  __int64 v5; // rdx
  void *v6; // rcx
  _QWORD *result; // rax

  v2 = 4 * a2;
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    v2 = -1LL;
  if ( v2 >= 0x1000 )
  {
    v3 = v2 + 39;
    if ( v2 + 39 < v2 )
      v3 = -1LL;
    v4 = operator new(v3);
    v6 = v4;
    if ( v4 )
    {
      result = (_QWORD *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(result - 1) = v6;
      return result;
    }
    _o__invalid_parameter_noinfo_noreturn(0LL, v5);
    __debugbreak();
  }
  result = 0LL;
  if ( v2 )
    return operator new(v2);
  return result;
}
