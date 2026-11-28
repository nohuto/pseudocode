/*
 * XREFs of ??4InputDialToolInfo@@QAEAAU0@$$QAU0@@Z @ 0x10299549
 * Callers:
 *     ??4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z @ 0x10299483 (--4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z.c)
 *     _lambda_2c86e63a70d241f8edce1394dd606f99_::operator() @ 0x102A13B4 (_lambda_2c86e63a70d241f8edce1394dd606f99_--operator().c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 */

int __userpurge InputDialToolInfo::operator=@<eax>(int a1@<ecx>, int a2@<ebx>, int a3)
{
  *(_DWORD *)a1 = *(_DWORD *)a3;
  std::wstring::assign((void **)(a1 + 4), a2, (void **)(a3 + 4));
  std::wstring::assign((void **)(a1 + 28), a2, (void **)(a3 + 28));
  return a1;
}
