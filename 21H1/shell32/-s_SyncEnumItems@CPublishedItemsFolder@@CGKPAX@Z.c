/*
 * XREFs of ?s_SyncEnumItems@CPublishedItemsFolder@@CGKPAX@Z @ 0x69B4C540
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

DWORD __userpurge CPublishedItemsFolder::s_SyncEnumItems@<eax>(int a1@<ecx>, int a2@<esi>, LPVOID a3)
{
  HRESULT v3; // eax
  int v4; // ecx
  int v5; // eax
  int v6; // eax
  bool v7; // sf
  int v8; // eax
  void *ppv; // [esp+8h] [ebp-20h] BYREF
  void *v11; // [esp+Ch] [ebp-1Ch] BYREF
  void *p; // [esp+10h] [ebp-18h] BYREF
  _BYTE v13[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)ShellTask_PublishedItems_EnumItemsThread_Start,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v3 = SHBindToObject(0, *(LPCITEMIDLIST *)a3, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv);
  *((_DWORD *)a3 + 2) = v3;
  if ( v3 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **, int))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           0,
           96,
           &v11,
           a2);
    *((_DWORD *)a3 + 2) = v5;
    if ( v5 >= 0 )
    {
      do
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, int, void **, _DWORD))(*(_DWORD *)v11 + 12))(
               *(_DWORD *)(*(_DWORD *)v11 + 12),
               v11,
               1,
               &p,
               0) )
        {
          break;
        }
        v6 = DPA_InsertPtr(**((HDPA **)a3 + 1), 0x7FFFFFFF, p) != -1 ? 0x7FF8FFF2 : 0;
        v7 = v6 - 2147024882 < 0;
        v8 = v6 - 2147024882;
        *((_DWORD *)a3 + 2) = v8;
        if ( v7 )
        {
          CoTaskMemFree(p);
          v8 = *((_DWORD *)a3 + 2);
        }
      }
      while ( v8 >= 0 );
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)ShellTask_PublishedItems_EnumItemsThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0;
}
