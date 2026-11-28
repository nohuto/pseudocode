/*
 * XREFs of SHGetImageList @ 0x1800756B0
 * Callers:
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_18006AB40 @ 0x18006AB40 (sub_18006AB40.c)
 *     sub_1800EFCA0 @ 0x1800EFCA0 (sub_1800EFCA0.c)
 *     sub_1800F6A54 @ 0x1800F6A54 (sub_1800F6A54.c)
 *     sub_1801076A8 @ 0x1801076A8 (sub_1801076A8.c)
 *     sub_18023D44C @ 0x18023D44C (sub_18023D44C.c)
 *     sub_180299CCC @ 0x180299CCC (sub_180299CCC.c)
 *     sub_1802BB7C0 @ 0x1802BB7C0 (sub_1802BB7C0.c)
 *     sub_1802BBF90 @ 0x1802BBF90 (sub_1802BBF90.c)
 *     sub_1802BD0F8 @ 0x1802BD0F8 (sub_1802BD0F8.c)
 *     sub_180440824 @ 0x180440824 (sub_180440824.c)
 *     sub_1804746C0 @ 0x1804746C0 (sub_1804746C0.c)
 *     sub_18052F1EC @ 0x18052F1EC (sub_18052F1EC.c)
 *     sub_1805422D4 @ 0x1805422D4 (sub_1805422D4.c)
 *     sub_1805650A0 @ 0x1805650A0 (sub_1805650A0.c)
 * Callees:
 *     SHELL32_660 @ 0x18006B720 (SHELL32_660.c)
 *     sub_180076DF8 @ 0x180076DF8 (sub_180076DF8.c)
 *     sub_180084898 @ 0x180084898 (sub_180084898.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(__int64 *, _QWORD, const IID *, __int64 *); // rax
  HRESULT v10; // ebx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // edi
  __int64 v22; // rbx
  _RTL_CRITICAL_SECTION *v23; // rax
  __int64 v25; // rax
  _DWORD *v26; // rbx
  __int64 v27; // [rsp+40h] [rbp-78h] BYREF
  __int64 v28; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v29[6]; // [rsp+50h] [rbp-68h] BYREF

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v26 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v26 )
    {
      SHELL32_660(1);
      if ( !(unsigned int)sub_180084898() )
        return -2147024882;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  if ( (_DWORD)v5 == -1 )
  {
    *ppvObj = 0LL;
    v9 = (__int64 (__fastcall *)(__int64 *, _QWORD, const IID *, __int64 *))qword_180700CC0;
    if ( qword_180700CC0 == -1 )
    {
      sub_180076DF8(&qword_180700CC0, "ImageList_CoCreateInstance");
      v9 = (__int64 (__fastcall *)(__int64 *, _QWORD, const IID *, __int64 *))qword_180700CC0;
    }
    if ( v9 )
      v10 = v9(&qword_18061DF58, 0LL, &stru_18061DF68, &v27);
    else
      v10 = -2147467259;
    if ( v10 >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)v27 + 328LL);
      v12 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
      v15 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v14, v13) + 52);
      v18 = Global_WindowsStorage_Untyped_rgshil(v17, v16);
      v10 = v11(v27, *(unsigned int *)(v18 + 48), v15, v12, 0, 32);
      if ( v10 >= 0 )
      {
        v10 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v27)(v27, &unk_18061DF48, &v28);
        if ( v10 >= 0 )
        {
          v21 = 0;
          v22 = 0LL;
          do
          {
            ++v21;
            v20 = *(_QWORD *)(v22 * 8 + Global_WindowsStorage_Untyped_rgshil(v20, v19));
            v29[v22++] = v20;
          }
          while ( v21 < 6 );
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v28 + 24LL))(v28, 6LL, v29);
          if ( v10 >= 0 )
            v10 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v28)(v28, riid, ppvObj);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
  }
  else if ( (unsigned int)v5 > 5 )
  {
    v10 = -2147024809;
  }
  else
  {
    _mm_lfence();
    v25 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
    v10 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v25 + 8 * v5))(
            *(_QWORD *)(v25 + 8 * v5),
            riid,
            ppvObj);
  }
  v23 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v23);
  return v10;
}
