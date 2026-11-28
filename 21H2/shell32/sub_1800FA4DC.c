/*
 * XREFs of sub_1800FA4DC @ 0x1800FA4DC
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 *     sub_1800FB0E8 @ 0x1800FB0E8 (sub_1800FB0E8.c)
 *     sub_1802F03D0 @ 0x1802F03D0 (sub_1802F03D0.c)
 *     sub_1802F07F0 @ 0x1802F07F0 (sub_1802F07F0.c)
 * Callees:
 *     sub_1800F78C0 @ 0x1800F78C0 (sub_1800F78C0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FA4DC(unsigned int a1, LPVOID *a2, _QWORD *a3)
{
  int Instance; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  Instance = SHGetKnownFolderIDList_0(&stru_180617010, 0, 0LL, &ppidl);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(&stru_18061E680, 0LL, 1u, &stru_18061F098, a2);
    if ( Instance >= 0 )
    {
      Instance = sub_1800F78C0((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2, (__int64)ppidl);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a2 + 32LL))(
                     *a2,
                     0LL,
                     a1,
                     a3);
      if ( Instance )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*a2 + 16LL))(*a2);
        *a2 = 0LL;
      }
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Instance;
}
