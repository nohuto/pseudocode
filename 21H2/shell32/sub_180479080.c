/*
 * XREFs of sub_180479080 @ 0x180479080
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180478FDC @ 0x180478FDC (sub_180478FDC.c)
 *     sub_1804791C4 @ 0x1804791C4 (sub_1804791C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180479080(__int64 a1, IShellFolder *a2, __int64 a3, const ITEMIDLIST *a4)
{
  unsigned int v7; // ebx
  _BYTE v9[8]; // [rsp+30h] [rbp-49h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v12[80]; // [rsp+50h] [rbp-29h] BYREF

  v7 = 0;
  if ( (unsigned int)SHCORE_190(&unk_180625590) )
    return 1LL;
  ppvItem = 0LL;
  sub_18001757C((__int64 *)&ppvItem);
  if ( SHCreateItemWithParent(0LL, a2, a4, &stru_18061F1E8, &ppvItem) >= 0
    && ((*(int (__fastcall **)(void *, __int64 *, _BYTE *))(*(_QWORD *)ppvItem + 112LL))(ppvItem, &qword_18061E6A0, v11) >= 0
     && (api_ms_win_shlwapi_ie_l1_1_0_24(v11, v12, 39LL),
         (unsigned int)SHCORE_123(
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideMyComputerIcons",
                         v12,
                         0LL))
     || (int)sub_1804791C4(a1 + 24, v11, v9) >= 0 && !v9[0])
    || (int)sub_180478FDC((int)a1 + 32, (int)ppvItem, v9) >= 0 && !v9[0] )
  {
    v7 = 1;
  }
  sub_18001757C((__int64 *)&ppvItem);
  return v7;
}
