/*
 * XREFs of ??$RemoveTestFromVector@UStoredTestData@details@tip@@@details@tip@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@1@@Z @ 0x180098D10
 * Callers:
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800ABBFC (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 * Callees:
 *     ??1?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A5808 (--1-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStoredTestData@details@tip@@@std.c)
 */

__int64 __fastcall tip::details::RemoveTestFromVector<tip::details::StoredTestData>(__int64 a1, __int64 **a2)
{
  __int64 *v4; // rdx
  __int64 *v5; // r9
  __int64 *v6; // r8
  __int64 result; // rax
  __int64 v8; // rcx

  v4 = *a2;
  v5 = v4;
  v6 = a2[2];
  result = (__int64)&v4[(_QWORD)v6];
  if ( v4 != (__int64 *)result )
  {
    while ( 1 )
    {
      v8 = *v5;
      if ( *v5 == a1 )
        break;
      if ( ++v5 == (__int64 *)result )
        return result;
    }
    result = (__int64)&v4[(_QWORD)v6 - 1];
    if ( v5 != (__int64 *)result )
    {
      result = v4[(_QWORD)v6 - 1];
      *v5 = result;
      v4[(_QWORD)v6 - 1] = v8;
      v6 = a2[2];
    }
    if ( v6 )
    {
      result = std::unique_ptr<tip::details::StoredTestData>::~unique_ptr<tip::details::StoredTestData>(&(*a2)[(_QWORD)v6 - 1]);
      a2[2] = (__int64 *)((char *)a2[2] - 1);
    }
  }
  return result;
}
