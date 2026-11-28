/*
 * XREFs of sub_18004418C @ 0x18004418C
 * Callers:
 *     sub_180044150 @ 0x180044150 (sub_180044150.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180044350 @ 0x180044350 (sub_180044350.c)
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004418C(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  char *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 result; // rax
  unsigned __int64 v13; // rdi

  *(_QWORD *)a1 = off_1805B3B40;
  *(_QWORD *)(a1 + 8) = off_1805B3AE8;
  *(_QWORD *)(a1 + 16) = off_1805B3AC8;
  *(_QWORD *)(a1 + 24) = off_1805B3A68;
  *(_QWORD *)(a1 + 32) = off_1805B39E8;
  *(_QWORD *)(a1 + 40) = off_1805B39B8;
  *(_QWORD *)(a1 + 48) = off_1805B3998;
  v2 = *(void **)(a1 + 152);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v3 = *(void **)(a1 + 2248);
  if ( v3 )
  {
    sub_180048D20(v3);
    *(_QWORD *)(a1 + 2248) = 0LL;
  }
  sub_180044350(a1);
  sub_180044350(a1);
  sub_180044BA0(a1 + 8, 4LL);
  *(_DWORD *)(a1 + 72) = 1;
  v4 = *(void **)(a1 + 152);
  if ( v4 )
  {
    UnregisterDeviceNotification(v4);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 80));
  v5 = *(void **)(a1 + 2328);
  if ( v5 )
  {
    v13 = 0LL;
    if ( *(_QWORD *)(a1 + 2336) )
    {
      do
        sub_1800056F0((__int64 *)(*(_QWORD *)(a1 + 2328) + 8 * v13++));
      while ( v13 < *(_QWORD *)(a1 + 2336) );
      v5 = *(void **)(a1 + 2328);
    }
    CoTaskMemFree(v5);
    *(_QWORD *)(a1 + 2328) = 0LL;
  }
  *(_QWORD *)(a1 + 2336) = 0LL;
  *(_QWORD *)(a1 + 2352) = 0LL;
  v6 = *(_QWORD *)(a1 + 2312);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 2312) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *(void **)(a1 + 2304);
  if ( v7 )
    CoTaskMemFree(v7);
  v8 = *(_QWORD *)(a1 + 2296);
  if ( v8 )
  {
    *(_QWORD *)(a1 + 2296) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *(char **)(a1 + 192);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  v10 = *(_QWORD *)(a1 + 144);
  if ( v10 )
  {
    *(_QWORD *)(a1 + 144) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = *(_QWORD *)(a1 + 88);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  result = *(_QWORD *)(a1 + 64) >> 63;
  if ( *(__int64 *)(a1 + 64) < 0 )
    return sub_18005FD40(2LL * *(_QWORD *)(a1 + 64));
  return result;
}
