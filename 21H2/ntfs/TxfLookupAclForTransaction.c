/*
 * XREFs of TxfLookupAclForTransaction @ 0x1C002DA08
 * Callers:
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 */

void __fastcall TxfLookupAclForTransaction(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 *a5)
{
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v9 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
  v10 = *(_QWORD *)(a3 + 328);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 && a2 != *(_QWORD *)(v11 + 232) )
  {
    v12 = *(_QWORD *)(v10 + 88);
    if ( v12 == v10 + 88 )
      v9 = *(_DWORD *)(a3 + 280);
    else
      v9 = *(_DWORD *)(v12 + 72);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  if ( v9 )
  {
    v13 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), v9);
    *a5 = v13;
    *a4 = v13 + 28;
  }
}
