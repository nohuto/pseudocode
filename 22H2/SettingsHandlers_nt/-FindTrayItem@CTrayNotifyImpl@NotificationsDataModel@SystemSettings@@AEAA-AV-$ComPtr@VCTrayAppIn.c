/*
 * XREFs of ?FindTrayItem@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@WRL@Microsoft@@PEAUtagNOTIFYITEM@@@Z @ 0x1800AE2A8
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800AE084 (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::FindTrayItem(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int v6; // r15d
  unsigned __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rcx
  __int64 v12; // rdi
  PWSTR v13; // rax
  const WCHAR *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx

  *a2 = 0LL;
  v6 = 0;
  if ( *(_QWORD *)(a1 + 48) )
  {
    v7 = 0LL;
    while ( 1 )
    {
      v8 = 0LL;
      if ( v7 < *(_QWORD *)(a1 + 48) )
        break;
LABEL_33:
      v7 = ++v6;
      if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 48) )
        return a2;
    }
    v9 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)(v9 + 8 * v7) )
    {
      v8 = *(_QWORD *)(v9 + 8 * v7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    if ( *(_QWORD *)(v8 + 72) == *(_QWORD *)&GUID_NULL.Data1
      && *(_QWORD *)(v8 + 80) == *(_QWORD *)GUID_NULL.Data4
      && *(_QWORD *)(a3 + 40) == *(_QWORD *)&GUID_NULL.Data1
      && *(_QWORD *)(a3 + 48) == *(_QWORD *)GUID_NULL.Data4 )
    {
      v10 = *(const WCHAR **)(v8 + 32);
      if ( !*v10 || !*(_QWORD *)a3 || CompareStringOrdinal(v10, -1, *(LPCWCH *)a3, -1, 1) != 2 )
        goto LABEL_31;
      if ( *(_DWORD *)(a3 + 36) != *(_DWORD *)(v8 + 68)
        && !(unsigned int)SHAreIconsEqual(*(_QWORD *)(v8 + 48), *(_QWORD *)(a3 + 16)) )
      {
        v11 = *(const WCHAR **)(v8 + 40);
        if ( !v11 || !*(_QWORD *)(a3 + 8) )
          goto LABEL_31;
        v12 = -1LL;
        do
          ++v12;
        while ( v11[v12] );
        v13 = StrChrW(v11, 10);
        v14 = *(const WCHAR **)(v8 + 40);
        if ( v13 )
          v12 = v13 - v14;
        if ( StrCmpNIW(v14, *(PCWSTR *)(a3 + 8), v12) )
          goto LABEL_31;
      }
    }
    else
    {
      v15 = *(_QWORD *)(a3 + 40) - *(_QWORD *)(v8 + 72);
      if ( !v15 )
        v15 = *(_QWORD *)(a3 + 48) - *(_QWORD *)(v8 + 80);
      if ( v15 )
        goto LABEL_31;
    }
    v16 = *a2;
    if ( *a2 != v8 )
    {
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
        v16 = *a2;
      }
      *a2 = v8;
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
LABEL_31:
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    goto LABEL_33;
  }
  return a2;
}
