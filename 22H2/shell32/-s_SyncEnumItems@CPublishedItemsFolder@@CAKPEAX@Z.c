/*
 * XREFs of ?s_SyncEnumItems@CPublishedItemsFolder@@CAKPEAX@Z @ 0x180366270
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::s_SyncEnumItems(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  int inserted; // eax
  int v9; // ecx
  void *p; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_PublishedItems_EnumItemsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v4 = SHBindToObject(0LL, *(LPCITEMIDLIST *)a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  *(_DWORD *)(a1 + 16) = v4;
  if ( v4 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, 0LL, 96LL, v13);
    *(_DWORD *)(a1 + 16) = v7;
    if ( v7 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, void **))(*(_QWORD *)v13[0] + 24LL))(v13[0], 1LL, &p) )
      {
        inserted = DPA_InsertPtr(**(HDPA **)(a1 + 8), 0x7FFFFFFF, p);
        v9 = -2147024882;
        if ( inserted != -1 )
          v9 = 0;
        *(_DWORD *)(a1 + 16) = v9;
        if ( v9 < 0 )
        {
          CoTaskMemFree(p);
          if ( *(int *)(a1 + 16) < 0 )
            break;
        }
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_PublishedItems_EnumItemsThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
