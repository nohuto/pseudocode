/*
 * XREFs of ??$_Setp@VCHandWritingData@@@?$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@U?$integral_constant@_N$0A@@1@@Z @ 0x1800E5F68
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800E58E0 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

_DWORD *__fastcall std::shared_ptr<CHandWritingData>::_Setp<CHandWritingData>(
        CHandWritingData **a1,
        CHandWritingData *a2)
{
  _DWORD *result; // rax
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF

  try
  {
    result = operator new(0x18uLL);
    result[2] = 1;
    result[3] = 1;
    *(_QWORD *)result = &std::_Ref_count<CHandWritingData>::`vftable';
    *((_QWORD *)result + 2) = a2;
    *a1 = a2;
    a1[1] = (CHandWritingData *)result;
  }
  catch ( ... )
  {
    if ( a2 )
      CHandWritingData::`scalar deleting destructor'(a2, (unsigned int)&v5);
    throw;
  }
  return result;
}
