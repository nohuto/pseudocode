/*
 * XREFs of ??$_Setp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@U?$integral_constant@_N$0A@@1@@Z @ 0x1800E5F14
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800E570C (-InitializeData@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

_DWORD *__fastcall std::shared_ptr<CKeyboardLayoutData>::_Setp<CKeyboardLayoutData>(
        CKeyboardLayoutData **a1,
        CKeyboardLayoutData *a2)
{
  _DWORD *result; // rax
  __int64 v5; // [rsp+0h] [rbp-28h] BYREF

  try
  {
    result = operator new(0x18uLL);
    result[2] = 1;
    result[3] = 1;
    *(_QWORD *)result = &std::_Ref_count<CKeyboardLayoutData>::`vftable';
    *((_QWORD *)result + 2) = a2;
    *a1 = a2;
    a1[1] = (CKeyboardLayoutData *)result;
  }
  catch ( ... )
  {
    if ( a2 )
      CKeyboardLayoutData::`scalar deleting destructor'(a2, (unsigned int)&v5);
    throw;
  }
  return result;
}
