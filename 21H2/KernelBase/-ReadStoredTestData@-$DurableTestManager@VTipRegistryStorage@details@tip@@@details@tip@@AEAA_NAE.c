/*
 * XREFs of ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800AB4D8
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE0F0 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@AEAUStoredProps@23@AEA_N@Z @ 0x1800AE7BC (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAE.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5BF0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800AB21C (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_N.c)
 *     ?ReadData@TipRegistryStorage@details@tip@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800AB2A4 (-ReadData@TipRegistryStorage@details@tip@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800AFB04 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     CoTaskMemFree @ 0x1800B3780 (CoTaskMemFree.c)
 */

bool __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadStoredTestData(
        __int64 a1,
        __int64 a2,
        char a3,
        _DWORD *a4,
        struct tip::details::StoredProps *pv)
{
  struct tip::details::StoredProps *v5; // rbx
  struct _GUID v6; // xmm0
  unsigned int v11; // edx
  bool v12; // al
  char v13; // si
  bool v14; // zf
  int v15; // eax
  struct _GUID v16; // xmm0
  unsigned int v17; // r8d
  LPBYTE *v18; // rax
  int v19; // eax
  int v20; // ecx
  char v21; // si
  char v22; // al
  int v24; // [rsp+20h] [rbp-40h]
  struct _GUID v25; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v26[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  int v28; // [rsp+58h] [rbp-8h]
  int v29; // [rsp+5Ch] [rbp-4h]

  v5 = (struct tip::details::StoredProps *)v26;
  v6 = *(struct _GUID *)(a2 + 12);
  v26[0] = 0;
  v26[1] = 0;
  v26[2] = 0;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  v11 = *(_DWORD *)(a2 + 8);
  v25 = v6;
  if ( pv )
    v5 = pv;
  if ( !tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadAndValidateProps(a1, v11, &v25, v5) )
    return 0;
  if ( a4 )
    *a4 = *((_DWORD *)v5 + 1);
  v12 = *((_DWORD *)v5 + 1) > 1u && (a3 & 4) != 0;
  v13 = a3 & 0xFD;
  v14 = !v12;
  v15 = *((_DWORD *)v5 + 2);
  if ( v14 )
    v13 = a3;
  if ( v15 != *(_DWORD *)(a2 + 56) && (v13 & 2) != 0 )
  {
    v16 = *(struct _GUID *)(a2 + 12);
    v17 = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 56) = v15;
    v24 = *(_DWORD *)(a2 + 40);
    v25 = v16;
    v18 = tip::details::TipRegistryStorage::ReadData(a1 + 48, (LPBYTE *)&pv, v17, &v25, v24, (_DWORD *)(a2 + 60));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)(a2 + 48),
      v18);
    if ( pv )
      CoTaskMemFree(pv);
  }
  *(_DWORD *)(a2 + 60) |= *((_DWORD *)v5 + 6);
  *(_QWORD *)(a2 + 32) = *((_QWORD *)v5 + 2);
  *(_DWORD *)(a2 + 88) = *((_DWORD *)v5 + 1);
  v19 = *((_DWORD *)v5 + 7);
  *(_DWORD *)(a2 + 40) = v19;
  if ( (v13 & 1) != 0 && (v19 & 1) == 0 )
  {
    v20 = *(_DWORD *)(a2 + 60);
    v21 = 1;
LABEL_19:
    v22 = 1;
    goto LABEL_20;
  }
  v20 = *(_DWORD *)(a2 + 60);
  v21 = 0;
  if ( (*((_DWORD *)v5 + 6) & v20) != v20 )
    goto LABEL_19;
  v22 = 0;
LABEL_20:
  *((_DWORD *)v5 + 6) = v20;
  if ( v21 )
    ++*((_DWORD *)v5 + 1);
  return !v22
      || (unsigned __int8)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(
                            a1,
                            a2,
                            v5,
                            0LL)
      || !v21;
}
