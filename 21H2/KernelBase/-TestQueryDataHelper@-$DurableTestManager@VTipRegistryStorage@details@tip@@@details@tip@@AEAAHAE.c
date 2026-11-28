/*
 * XREFs of ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@AEAUStoredProps@23@AEA_N@Z @ 0x1800AE7BC
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE528 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIP.c)
 * Callees:
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x1800A63E8 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800AB4D8 (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAE.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B0D30 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     CoTaskMemFree @ 0x1800B3780 (CoTaskMemFree.c)
 */

__int64 __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestQueryDataHelper(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        _OWORD *a5,
        struct tip::details::StoredProps *a6,
        _BYTE *a7)
{
  char v7; // bp
  _DWORD *v8; // rsi
  char v13; // di
  __int64 result; // rax
  unsigned int v15; // edx
  _OWORD *v16; // rdi
  LPVOID v17; // rax
  void *v18; // rcx
  struct _GUID v19; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  v8 = (_DWORD *)(a2 + 60);
  LODWORD(pv) = 0;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
    return 0LL;
  if ( (*(_BYTE *)(a2 + 40) & 1) != 0 )
  {
    if ( (a3 & 4) != 0 )
      return 0LL;
    goto LABEL_4;
  }
  if ( (a3 & 4) == 0 )
  {
LABEL_4:
    v13 = 0;
    goto LABEL_5;
  }
  v13 = 1;
  if ( *(_DWORD *)a2 > 1u )
    return 0LL;
LABEL_5:
  LODWORD(pv) = 0;
  if ( !tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadStoredTestData(
          a1,
          a2,
          4 * v13 + 2,
          &pv,
          a6) )
  {
    *v8 |= 0x100u;
    return 0LL;
  }
  *a7 = 1;
  if ( v13 )
  {
    if ( (unsigned int)pv > 1 )
      return 0LL;
    goto LABEL_15;
  }
  if ( (a3 & 2) != 0 )
  {
LABEL_15:
    *v8 |= 0x100u;
    v15 = *(_DWORD *)(a2 + 8);
    v19 = *(struct _GUID *)(a2 + 12);
    tip::details::TipRegistryStorage::Delete((HKEY *)(a1 + 48), v15, &v19);
  }
  v16 = a5;
  *a5 = *(_OWORD *)(a2 + 12);
  if ( *(_DWORD *)(a2 + 56) == a4 )
  {
    v18 = pv;
    v17 = 0LL;
  }
  else
  {
    tip::details::duplicate_string(&pv, *(_QWORD *)(a2 + 48), *(unsigned int *)(a2 + 40), v8);
    v17 = pv;
    v18 = 0LL;
    v7 = 1;
  }
  *((_QWORD *)v16 + 3) = v17;
  if ( (v7 & 1) != 0 )
  {
    if ( v18 )
      CoTaskMemFree(v18);
  }
  result = 1LL;
  *((_DWORD *)v16 + 4) = *(_DWORD *)(a2 + 56);
  *((_DWORD *)v16 + 5) = *v8;
  *((_QWORD *)v16 + 4) = *(_QWORD *)(a2 + 32);
  *((_DWORD *)v16 + 10) = *(_DWORD *)(a2 + 64);
  return result;
}
