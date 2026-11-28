/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@@std@@QAEPAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PAX@2@PAU32@0@Z @ 0x101F0891
 * Callers:
 *     ??$_Buynode@ABV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QAEPAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PAX@1@PAU21@0ABV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x101EE902 (--$_Buynode@ABV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@@.c)
 *     ??0ComponentUIPlugin@@QAE@XZ @ 0x101EEC65 (--0ComponentUIPlugin@@QAE@XZ.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_DWORD *__stdcall std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>>>::_Buynode0(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx
  _DWORD *v4; // edx

  result = operator new(0x10u);
  if ( !result )
    std::_Xbad_alloc();
  v3 = a1;
  if ( a1 )
  {
    v4 = a2;
  }
  else
  {
    v3 = result;
    v4 = result;
  }
  *result = v3;
  result[1] = v4;
  return result;
}
