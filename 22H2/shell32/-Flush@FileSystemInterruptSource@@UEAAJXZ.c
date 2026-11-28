/*
 * XREFs of ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1800B2E50
 * Callers:
 *     ?Flush@FileSystemInterruptSource@@WBA@EAAJXZ @ 0x180154470 (-Flush@FileSystemInterruptSource@@WBA@EAAJXZ.c)
 *     ?Flush@FileSystemInterruptSource@@WBI@EAAJXZ @ 0x180154480 (-Flush@FileSystemInterruptSource@@WBI@EAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800B1AE0 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800B3C20 (DSA_EnumCallback.c)
 *     DSA_DeleteItem @ 0x1800B7FC0 (DSA_DeleteItem.c)
 *     Pidl_Set @ 0x1800C56A0 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::Flush(FileSystemInterruptSource *this)
{
  struct _DSA *v2; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v4; // r14
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, _QWORD, DWORD); // rbx
  DWORD v7; // eax
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD); // rbx
  DWORD v10; // eax
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD); // rbx
  DWORD v13; // eax
  __int64 v14; // rdi
  void (__fastcall *v15)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD); // rbx
  DWORD v16; // eax
  void *v17; // rcx
  __int64 v18; // rdi
  void (__fastcall *v19)(__int64, __int64, _QWORD, _QWORD, _QWORD, DWORD); // rbx
  DWORD TickCount; // eax
  struct _DSA *v21; // rcx
  __int64 v23; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 23) != 2 )
  {
    v21 = (struct _DSA *)*((_QWORD *)this + 280);
    goto LABEL_21;
  }
  if ( *((_BYTE *)this + 173) || *((_BYTE *)this + 2248) )
  {
    v18 = *((_QWORD *)this + 17);
    *((_BYTE *)this + 2248) = 0;
    v19 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v18 + 24LL);
    TickCount = GetTickCount();
    v19(v18, 2147487744LL, 0LL, *((_QWORD *)this + 9), 0LL, TickCount);
    v21 = (struct _DSA *)*((_QWORD *)this + 280);
LABEL_21:
    DSA_EnumCallback(v21, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 280));
    goto LABEL_22;
  }
  v2 = (struct _DSA *)*((_QWORD *)this + 280);
  v23 = 0LL;
  while ( *(_DWORD *)v2 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(v2, 0);
    v4 = ItemPtr;
    switch ( *(_DWORD *)ItemPtr )
    {
      case 1:
        v14 = *((_QWORD *)this + 17);
        v15 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v14 + 24LL);
        v16 = GetTickCount();
        v15(v14, (*((_BYTE *)this + 172) != 0 ? 8 : 2) | 0x80000000, 0LL, v4[2], 0LL, v16);
        break;
      case 2:
        v11 = *((_QWORD *)this + 17);
        v12 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v11 + 24LL);
        v13 = GetTickCount();
        v12(v11, (*((_BYTE *)this + 172) != 0 ? 16 : 4) | 0x80000000, 0LL, v4[2], 0LL, v13);
        break;
      case 3:
        v8 = *((_QWORD *)this + 17);
        v9 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v8 + 24LL);
        v10 = GetTickCount();
        v9(v8, (*((_BYTE *)this + 172) != 0 ? 4096 : 0x2000) | 0x80000000, 0LL, v4[2], 0LL, v10);
        break;
      case 4:
        v23 = ItemPtr[2];
        ItemPtr[2] = 0LL;
        break;
      case 5:
        v5 = *((_QWORD *)this + 17);
        v6 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD, DWORD))(*(_QWORD *)v5 + 24LL);
        v7 = GetTickCount();
        v6(v5, *((_BYTE *)this + 172) != 0 ? -2147352576 : -2147483647, 0LL, v23, v4[2], v7);
        Pidl_Set(&v23, 0LL);
        break;
    }
    CoTaskMemFree((LPVOID)v4[2]);
    v17 = (void *)v4[1];
    v4[2] = 0LL;
    CoTaskMemFree(v17);
    v4[1] = 0LL;
    g_pfn_DSA_DeleteItem(*((HDSA *)this + 280), 0);
    v2 = (struct _DSA *)*((_QWORD *)this + 280);
  }
  Pidl_Set(&v23, 0LL);
LABEL_22:
  *((_DWORD *)this + 23) = 0;
  return 0LL;
}
