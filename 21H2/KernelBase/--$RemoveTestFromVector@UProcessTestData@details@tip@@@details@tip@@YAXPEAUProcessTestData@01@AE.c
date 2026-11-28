/*
 * XREFs of ??$RemoveTestFromVector@UProcessTestData@details@tip@@@details@tip@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@@Z @ 0x180098C98
 * Callers:
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800ABD34 (-ReleaseTestHandle@ProcessTestManager@details@tip@@AEAAXAEAUProcessTestData@23@@Z.c)
 * Callees:
 *     ??1?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A57DC (--1-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcessTestData@details@tip@@@s.c)
 */

__int64 __fastcall tip::details::RemoveTestFromVector<tip::details::ProcessTestData>(__int64 a1, __int64 **a2)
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
      result = std::unique_ptr<tip::details::ProcessTestData>::~unique_ptr<tip::details::ProcessTestData>(&(*a2)[(_QWORD)v6 - 1]);
      a2[2] = (__int64 *)((char *)a2[2] - 1);
    }
  }
  return result;
}
