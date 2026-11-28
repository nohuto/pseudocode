/*
 * XREFs of sub_18046270C @ 0x18046270C
 * Callers:
 *     sub_180462C10 @ 0x180462C10 (sub_180462C10.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180468E60 @ 0x180468E60 (sub_180468E60.c)
 *     sub_18046DB38 @ 0x18046DB38 (sub_18046DB38.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18046270C(__int64 a1)
{
  const WCHAR *v2; // rcx
  DWORD FileAttributesW; // eax
  __int64 v4; // rcx
  void *v5; // rcx
  char *v6; // rcx
  char *v7; // rcx
  __int64 v8; // rcx

  *(_QWORD *)a1 = off_1805CD668;
  *(_QWORD *)(a1 + 8) = off_1805CD6A0;
  *(_QWORD *)(a1 + 16) = off_1805CD738;
  *(_QWORD *)(a1 + 24) = off_1805CD788;
  *(_QWORD *)(a1 + 32) = off_1805CD7C0;
  *(_QWORD *)(a1 + 40) = off_1805CD7E0;
  *(_QWORD *)(a1 + 48) = off_1805CD800;
  *(_QWORD *)(a1 + 56) = off_1805CD820;
  v2 = *(const WCHAR **)(a1 + 280);
  if ( v2 )
  {
    FileAttributesW = GetFileAttributesW(v2);
    if ( FileAttributesW != -1 )
      SetFileAttributesW(*(LPCWSTR *)(a1 + 280), FileAttributesW | 1);
    CoTaskMemFree(*(LPVOID *)(a1 + 280));
  }
  if ( *(_QWORD *)(a1 + 288) )
  {
    sub_18046DB38();
    CoTaskMemFree(*(LPVOID *)(a1 + 288));
  }
  sub_180468E60(a1);
  sub_180035558((__int64 *)(a1 + 832));
  sub_180034C40((__int64 *)(a1 + 840));
  v4 = *(_QWORD *)(a1 + 848);
  *(_QWORD *)(a1 + 848) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 192) + 16LL))(*(_QWORD *)(a1 + 192));
  v5 = *(void **)(a1 + 248);
  if ( v5 )
    CoTaskMemFree(v5);
  sub_18006AA60((__int64 *)(a1 + 160));
  sub_18006AA60((__int64 *)(a1 + 152));
  v6 = *(char **)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  v7 = *(char **)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v7);
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  sub_1800056F0((__int64 *)(a1 + 72));
}
