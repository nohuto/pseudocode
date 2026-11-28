/*
 * XREFs of CoCreateGuid @ 0x1800B325C
 * Callers:
 *     ??$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180097E28 (--$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestS.c)
 *     ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180097F4C (--$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestSto.c)
 *     ??$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180098028 (--$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4Te.c)
 *     ??$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800981B0 (--$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4Test.c)
 * Callees:
 *     IsProcessPrngGuidPresent @ 0x180092110 (IsProcessPrngGuidPresent.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800E9690 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

HRESULT __stdcall CoCreateGuid(GUID *pguid)
{
  const char *v2; // r9
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !IsProcessPrngGuidPresent() )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x24,
      (unsigned int)"mincore\\testinproduction\\lib\\cofunctions.cpp",
      v2);
    __debugbreak();
  }
  if ( !(unsigned int)ProcessPrngGuid(pguid) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x25,
      (unsigned int)"mincore\\testinproduction\\lib\\cofunctions.cpp",
      v3);
    JUMPOUT(0x1800B32B7LL);
  }
  return 0;
}
