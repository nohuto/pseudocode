/*
 * XREFs of sub_1800F9740 @ 0x1800F9740
 * Callers:
 *     sub_1800F9664 @ 0x1800F9664 (sub_1800F9664.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800FA634 @ 0x1800FA634 (sub_1800FA634.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18045D874 @ 0x18045D874 (sub_18045D874.c)
 */

void __fastcall sub_1800F9740(__int64 a1)
{
  LPWSTR FileNameW; // rax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  int *v7; // rcx
  int v8; // esi
  int v9; // edi
  __int64 v10; // rax
  ULONG_PTR Cookie; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( *(_QWORD *)(a1 + 552) )
    {
      v7 = *(int **)(a1 + 560);
      if ( v7 )
      {
        v8 = *v7;
        v9 = 0;
        if ( *v7 > 0 )
        {
          do
          {
            v10 = sub_180040E20(*(_QWORD *)(a1 + 560), v9);
            sub_18045D874(a1, v10);
            ++v9;
          }
          while ( v9 < v8 );
          v7 = *(int **)(a1 + 560);
        }
        sub_1800C4E80((__int64)v7);
        sub_1800C5110(*(LPVOID **)(a1 + 560));
        *(_QWORD *)(a1 + 560) = 0LL;
      }
      sub_1800FA634(a1, 0, 7, 0, 0LL);
      *(_QWORD *)(a1 + 552) = 0LL;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 32));
    LODWORD(Cookie) = 0;
    if ( !FileNameW
      || !*FileNameW
      || (sub_18003242C(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\DoNotUnload",
            FileNameW,
            0,
            &Cookie),
          !(_DWORD)Cookie) )
    {
      v3 = *(void **)(a1 + 568);
      Cookie = 0LL;
      ActivateActCtx(v3, &Cookie);
      FreeLibrary(*(HMODULE *)(a1 + 8));
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = -1;
  v4 = *(void **)(a1 + 576);
  if ( v4 )
  {
    if ( v4 != *(void **)(a1 + 568) )
      ReleaseActCtx(v4);
    *(_QWORD *)(a1 + 576) = 0LL;
  }
  v5 = *(void **)(a1 + 568);
  if ( v5 )
  {
    ReleaseActCtx(v5);
    *(_QWORD *)(a1 + 568) = 0LL;
  }
  v6 = *(void **)(a1 + 24);
  if ( v6 )
  {
    CloseHandle(v6);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
